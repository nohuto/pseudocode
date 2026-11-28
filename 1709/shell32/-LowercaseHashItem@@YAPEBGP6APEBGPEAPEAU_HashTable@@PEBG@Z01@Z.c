/*
 * XREFs of ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800977E8
 * Callers:
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800985D0 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180098B18 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180098EA4 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180099340 (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     FindHashItem @ 0x180099F10 (FindHashItem.c)
 *     AddHashItem @ 0x18009A250 (AddHashItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall LowercaseHashItem(
        __int64 (__fastcall *a1)(struct _HashTable **, WCHAR *),
        struct _HashTable **a2,
        const unsigned __int16 *a3)
{
  const WCHAR *FileNameW; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  struct _HashTable **v9; // rcx
  WCHAR *v10; // rdx
  WCHAR DestStr[264]; // [rsp+30h] [rbp-238h] BYREF

  FileNameW = PathFindFileNameW(a3);
  v7 = 0LL;
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v9 = a2;
    v10 = (WCHAR *)L"shell32.dll";
    if ( (char *)a1 == (char *)AddHashItem )
      return AddHashItem(v9, v10);
    return (const unsigned __int16 *)a1(v9, v10);
  }
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  if ( LCMapStringW(0x400u, 0x100u, a3, v8 + 1, DestStr, 260) )
  {
    v9 = a2;
    v10 = DestStr;
    if ( (char *)a1 == (char *)AddHashItem )
      return AddHashItem(v9, v10);
    if ( (char *)a1 == (char *)FindHashItem )
      return FindHashItem(a2, DestStr);
    return (const unsigned __int16 *)a1(v9, v10);
  }
  return (const unsigned __int16 *)v7;
}
