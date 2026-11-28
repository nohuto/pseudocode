/*
 * XREFs of SHGetFolderTypeFromCanonicalName @ 0x180103150
 * Callers:
 *     GetFolderType @ 0x1800B15EC (GetFolderType.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180103150 (SHGetFolderTypeFromCanonicalName.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18010A4AC (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180103150 (SHGetFolderTypeFromCanonicalName.c)
 *     ?s_EnumCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z @ 0x180103278 (-s_EnumCallback@-$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  CByteHashTable *v4; // rbx
  GUID v5; // xmm0
  __int64 v6; // rdi
  int v7; // edx
  __int64 **v8; // rbp
  __int64 v9; // rax
  signed int Error; // ebx
  int v12; // eax
  LPCWSTR *v13; // rbp
  unsigned int v14; // edi
  _QWORD v16[2]; // [rsp+38h] [rbp-50h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp-40h] BYREF
  GUID v18; // [rsp+50h] [rbp-38h]

  *a2 = FOLDERTYPEID_Invalid;
  if ( InitOnceExecuteOnce(&stru_1806BCED8, (PINIT_ONCE_FN)_InitFolderTypeMapping, 0LL, 0LL)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = g_pftdCache;
    if ( g_pftdCache )
    {
      v5 = FOLDERTYPEID_Invalid;
      v17 = a1;
      v16[0] = _FindFolderTypeFromCanonicalNameCB;
      v6 = 0LL;
      v7 = 1;
      v16[1] = &v17;
      v18 = FOLDERTYPEID_Invalid;
      if ( *((_DWORD *)g_pftdCache + 3) )
      {
        do
        {
          if ( !v7 )
            break;
          v8 = *(__int64 ***)(*((_QWORD *)v4 + 2) + 8 * v6);
          while ( v8 )
          {
            v12 = CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback(
                    (char *)v8 + *((unsigned int *)v4 + 8),
                    *((unsigned int *)v8 + 2),
                    (char *)v8 + *((unsigned int *)v4 + 7),
                    *((unsigned int *)v4 + 6),
                    v16);
            v8 = (__int64 **)*v8;
            v7 = v12;
          }
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < *((_DWORD *)v4 + 3) );
        v5 = v18;
      }
      *a2 = v5;
    }
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
    if ( v9 )
    {
      return 0;
    }
    else
    {
      Error = -2147467259;
      v13 = (LPCWSTR *)off_1805B4110;
      v14 = 0;
      while ( StrCmpICW(*v13, a1) )
      {
        ++v14;
        v13 += 2;
        if ( v14 >= 4 )
          return (unsigned int)Error;
      }
      return (unsigned int)SHGetFolderTypeFromCanonicalName(off_1805B4110[2 * v14 + 1], a2);
    }
  }
  return (unsigned int)Error;
}
