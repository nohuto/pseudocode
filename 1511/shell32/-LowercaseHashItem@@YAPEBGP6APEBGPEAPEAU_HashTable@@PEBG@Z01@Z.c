/*
 * XREFs of ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800EE144
 * Callers:
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800EEE94 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800EF564 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800EF638 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800EFA08 (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     FindHashItem @ 0x1800F0380 (FindHashItem.c)
 *     AddHashItem @ 0x1800F0390 (AddHashItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall LowercaseHashItem(
        __int64 (__fastcall *pObjectName)(struct _HashTable **, WCHAR *),
        struct _HashTable **a2,
        const unsigned __int16 *a3)
{
  const WCHAR *FileNameW; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  WCHAR *v9; // rdx
  WCHAR *v12; // rdx
  WCHAR DestStr[264]; // [rsp+30h] [rbp-238h] BYREF

  FileNameW = PathFindFileNameW(a3);
  v7 = 0LL;
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    if ( (char *)pObjectName == (char *)AddHashItem )
    {
      v9 = (WCHAR *)L"shell32.dll";
      return (const unsigned __int16 *)AddHashItem(a2, v9);
    }
    v12 = (WCHAR *)L"shell32.dll";
    return (const unsigned __int16 *)pObjectName(a2, v12);
  }
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  if ( LCMapStringW(0x400u, 0x100u, a3, v8 + 1, DestStr, 260) )
  {
    if ( (char *)pObjectName == (char *)AddHashItem )
    {
      v9 = DestStr;
      return (const unsigned __int16 *)AddHashItem(a2, v9);
    }
    if ( (char *)pObjectName == (char *)FindHashItem )
      return (const unsigned __int16 *)FindHashItem(a2, DestStr);
    v12 = DestStr;
    return (const unsigned __int16 *)pObjectName(a2, v12);
  }
  return (const unsigned __int16 *)v7;
}
