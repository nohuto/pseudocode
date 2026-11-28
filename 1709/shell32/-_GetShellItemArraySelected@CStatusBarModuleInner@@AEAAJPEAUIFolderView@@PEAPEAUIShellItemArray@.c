/*
 * XREFs of ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180007200
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180007710 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_GetShellItemArraySelected(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  signed int v7; // ecx
  int v8; // r8d
  unsigned int v9; // eax
  int v10; // ecx
  int v12; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v7 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))a2->lpVtbl->ItemCount)(a2, 1LL, &v12);
  if ( v7 >= 0 )
  {
    v8 = v12;
    v9 = -1;
    v10 = v12;
    if ( v12 >= 0 )
      v9 = v12;
    *a4 = v9;
    v7 = (v10 >> 31) & 0x80070216;
    if ( v7 >= 0 && (unsigned int)(v8 - 1) <= 0x62 )
    {
      v7 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))a2->lpVtbl->Items)(
             a2,
             1LL,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a3);
      if ( v7 < 0 )
        *a4 = 0;
    }
  }
  return (unsigned int)v7;
}
