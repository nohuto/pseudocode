/*
 * XREFs of SHGetFolderTypeFromCanonicalName @ 0x180057EE0
 * Callers:
 *     GetFolderType @ 0x180057B74 (GetFolderType.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180057EE0 (SHGetFolderTypeFromCanonicalName.c)
 *     GetShellFolderTypeFromItem @ 0x1800BA160 (GetShellFolderTypeFromItem.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180020440 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180057EE0 (SHGetFolderTypeFromCanonicalName.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  const WCHAR *v3; // rbx
  __int64 v4; // rax
  int Error; // ebx
  LPCWSTR *v6; // rbp
  unsigned int v7; // edi
  _QWORD v10[2]; // [rsp+28h] [rbp-50h] BYREF
  const WCHAR *v11; // [rsp+38h] [rbp-40h] BYREF
  GUID v12; // [rsp+40h] [rbp-38h]

  v3 = a1;
  *a2 = FOLDERTYPEID_Invalid;
  if ( !InitOnceExecuteOnce(&stru_18070A868, (PINIT_ONCE_FN)_InitFolderTypeMapping, 0LL, 0LL) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
    v3 = a1;
  }
  if ( g_pftdCache )
  {
    v11 = v3;
    v10[0] = _FindFolderTypeFromCanonicalNameCB;
    v10[1] = &v11;
    v12 = FOLDERTYPEID_Invalid;
    CByteHashTable::EnumCallback(
      g_pftdCache,
      (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback,
      v10);
    *a2 = v12;
  }
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
  if ( v4 )
  {
    return 0;
  }
  else
  {
    Error = -2147467259;
    v6 = (LPCWSTR *)&off_18064FCF0;
    v7 = 0;
    while ( StrCmpICW(*v6, a1) )
    {
      ++v7;
      v6 += 2;
      if ( v7 >= 4 )
        return (unsigned int)Error;
    }
    return (unsigned int)SHGetFolderTypeFromCanonicalName(*(&off_18064FCF0 + 2 * v7 + 1), a2);
  }
}
