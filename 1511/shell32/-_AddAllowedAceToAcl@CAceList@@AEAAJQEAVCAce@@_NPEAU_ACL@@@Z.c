/*
 * XREFs of ?_AddAllowedAceToAcl@CAceList@@AEAAJQEAVCAce@@_NPEAU_ACL@@@Z @ 0x180508A28
 * Callers:
 *     ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x180508628 (-GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall CAceList::_AddAllowedAceToAcl(CAceList *this, struct CAce *const a2, char a3, struct _ACL *a4)
{
  int Error; // edi
  unsigned __int8 v7; // bl
  char *v8; // rax
  char *v9; // r14
  void *v10; // rbx
  DWORD LengthSid; // eax
  unsigned int v12; // ebx
  DWORD v13; // eax
  signed int LastError; // eax
  signed int v15; // eax

  Error = 0;
  if ( !a3 || *((_DWORD *)this + 6) || *((_DWORD *)this + 7) )
    v7 = *((_BYTE *)a2 + 1);
  else
    v7 = *((_BYTE *)a2 + 1) & 0xEF;
  if ( *(_BYTE *)a2 == 9 )
  {
    v8 = (char *)LocalAlloc(0x40u, *((unsigned __int16 *)a2 + 1));
    v9 = v8;
    if ( v8 )
    {
      *v8 = *(_BYTE *)a2;
      v8[1] = v7;
      *((_WORD *)v8 + 1) = *((_WORD *)a2 + 1);
      *((_DWORD *)v8 + 1) = *((_DWORD *)a2 + 1);
      v10 = (void *)*((_QWORD *)a2 + 1);
      LengthSid = GetLengthSid(v10);
      if ( CopySid(LengthSid, v9 + 8, v10) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        if ( *((_DWORD *)a2 + 6) )
        {
          v12 = *((_DWORD *)a2 + 6);
          v13 = GetLengthSid(*((PSID *)a2 + 1));
          memcpy_0(&v9[v13 + 8], *((const void **)a2 + 2), v12);
        }
        if ( !AddAce(a4, 2u, 0xFFFFFFFF, v9, *((unsigned __int16 *)a2 + 1)) )
        {
          LastError = GetLastError();
          Error = LastError;
          if ( LastError > 0 )
            Error = (unsigned __int16)LastError | 0x80070000;
        }
      }
      LocalFree(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else if ( !AddAccessAllowedAceEx(a4, 2u, v7, *((_DWORD *)a2 + 1), *((PSID *)a2 + 1)) )
  {
    v15 = GetLastError();
    Error = v15;
    if ( v15 > 0 )
      return (unsigned __int16)v15 | 0x80070000;
  }
  return (unsigned int)Error;
}
