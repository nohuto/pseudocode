/*
 * XREFs of SHGetFolderTypeFromCanonicalName @ 0x1800460C0
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180044E28 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1800460C0 (SHGetFolderTypeFromCanonicalName.c)
 *     GetFolderType @ 0x180181CC8 (GetFolderType.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x18004307C (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1800460C0 (SHGetFolderTypeFromCanonicalName.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  const WCHAR *v3; // rbx
  __int64 v4; // rax
  int Error; // ebx
  LPCWSTR *v7; // rbp
  unsigned int v8; // edi
  _QWORD v10[2]; // [rsp+28h] [rbp-50h] BYREF
  const WCHAR *v11; // [rsp+38h] [rbp-40h] BYREF
  GUID v12; // [rsp+40h] [rbp-38h]

  v3 = a1;
  *a2 = FOLDERTYPEID_Invalid;
  if ( !InitOnceExecuteOnce(&stru_1805EE428, _InitFolderTypeMapping, 0LL, 0LL) )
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
      (__int64 (__fastcall *)(const unsigned __int8 *, __int64, const unsigned __int8 *, __int64, void *))CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback,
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
    v7 = (LPCWSTR *)off_180527E70;
    v8 = 0;
    while ( StrCmpICW(*v7, a1) )
    {
      ++v8;
      v7 += 2;
      if ( v8 >= 4 )
        return (unsigned int)Error;
    }
    return (unsigned int)SHGetFolderTypeFromCanonicalName(off_180527E70[2 * v8 + 1], a2);
  }
}
