/*
 * XREFs of ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803300A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathFindShareName @ 0x180255EEC (PathFindShareName.c)
 *     ?IsShareDav@@YA_NPEBG@Z @ 0x18032FF4C (-IsShareDav@@YA_NPEBG@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180332604 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18033275C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180332DD4 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 */

__int64 __fastcall CNetFolder::ParseDisplayName(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  WCHAR *v7; // rsi
  unsigned int *v8; // rbx
  int v12; // edi
  char v13; // bp
  int v14; // eax
  int v15; // ebx
  const unsigned __int16 *ShareName; // rax
  int v17; // eax
  CNetFolder *v18; // rcx
  struct _ITEMIDLIST_RELATIVE **v20; // [rsp+20h] [rbp-4A8h]
  PWSTR ppszEnd; // [rsp+48h] [rbp-480h] BYREF
  size_t pcchRemaining[2]; // [rsp+50h] [rbp-478h] BYREF
  WCHAR pszPath[520]; // [rsp+60h] [rbp-468h] BYREF

  v7 = a4;
  v8 = a7;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z((__int64)this, &Shell32_NetFolder_ParseDisplayName_Start, a4);
  v12 = 0;
  *a6 = 0LL;
  v13 = 0;
  v14 = *((_DWORD *)this + 34);
  if ( v14 == 2 )
  {
    if ( *v7 == 92 )
    {
      v15 = -2147024829;
    }
    else
    {
      v15 = StringCchCopyW((char *)pszPath, 520LL, *((char **)this + 16));
      if ( v15 < 0 )
        goto LABEL_22;
      v15 = PathCchAddBackslashEx(pszPath, 0x208uLL, &ppszEnd, pcchRemaining);
      if ( v15 < 0 )
        goto LABEL_22;
      v15 = StringCchCopyW((char *)ppszEnd, pcchRemaining[0], (char *)v7);
      if ( v15 < 0 )
        goto LABEL_22;
      v13 = IsShareDav(v7);
      v7 = pszPath;
    }
  }
  else
  {
    if ( !v14 )
    {
      ShareName = PathFindShareName(v7);
      if ( ShareName )
        v13 = IsShareDav(ShareName);
      goto LABEL_16;
    }
    v15 = -2147467263;
  }
  if ( v15 >= 0 )
  {
    v8 = a7;
LABEL_16:
    if ( PathIsUNCW(v7) )
    {
      LOBYTE(v12) = v13 != 0;
      v17 = CNetFolder::_ParseUNCName(
              (CNetFolder *)((char *)this - 48),
              a2,
              a3,
              v7,
              (const unsigned __int16 *)v20,
              v12,
              a6,
              v8);
    }
    else if ( PathIsURLW(v7) )
    {
      v17 = CNetFolder::_ParseUrlName((CNetFolder *)((char *)this - 48), a2, a3, v7, a6, v8);
    }
    else
    {
      v17 = CNetFolder::_ParseSpecialWithBindCtx(v18, v7, a3, a6);
    }
    v15 = v17;
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z((__int64)this, &Shell32_NetFolder_ParseDisplayName_Stop, v7);
  return (unsigned int)v15;
}
