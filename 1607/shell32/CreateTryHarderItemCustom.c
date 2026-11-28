/*
 * XREFs of CreateTryHarderItemCustom @ 0x1802C471C
 * Callers:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180287EC0 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x1802BD494 (-Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

__int64 __fastcall CreateTryHarderItemCustom(
        HWND a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x50);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x50uLL);
    v10[2] = 0LL;
    v10[1] = &CObjectWithSite::`vftable';
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 7) = 0;
    v10[4] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    v10[8] = 0LL;
    *v10 = &CTryHarderItemCustom::`vftable'{for `ITryHarderItem'};
    v10[1] = &CTryHarderItemCustom::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v10 + 10) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = CTryHarderItemCustom::Init((CTryHarderItemCustom *)v10, a1, a2, a3);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v10)(
             v10,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             a5);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
