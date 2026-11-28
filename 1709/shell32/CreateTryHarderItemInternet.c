/*
 * XREFs of CreateTryHarderItemInternet @ 0x180215510
 * Callers:
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1801CC370 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180214588 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x18020E17C (-Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z.c)
 */

__int64 __fastcall CreateTryHarderItemInternet(
        unsigned int a1,
        const unsigned __int16 *a2,
        WCHAR *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v9; // edi
  void *v10; // rax
  __int64 v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x50);
  v11 = (__int64)v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x50uLL);
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 8) = &CObjectWithSite::`vftable';
    *(_DWORD *)(v11 + 24) = 0;
    *(_DWORD *)(v11 + 28) = 0;
    *(_QWORD *)(v11 + 32) = 0LL;
    *(_QWORD *)(v11 + 48) = 0LL;
    *(_QWORD *)(v11 + 56) = 0LL;
    *(_QWORD *)(v11 + 64) = 0LL;
    *(_QWORD *)v11 = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
    *(_QWORD *)(v11 + 8) = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
    *(_DWORD *)(v11 + 40) = 1;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = CTryHarderItemInternet::Init(v11, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
