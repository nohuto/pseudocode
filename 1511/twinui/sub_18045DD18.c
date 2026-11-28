/*
 * XREFs of sub_18045DD18 @ 0x18045DD18
 * Callers:
 *     sub_1804551F0 @ 0x1804551F0 (sub_1804551F0.c)
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 * Callees:
 *     sub_180057EF8 @ 0x180057EF8 (sub_180057EF8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_1804593DC @ 0x1804593DC (sub_1804593DC.c)
 *     sub_18045F8B0 @ 0x18045F8B0 (sub_18045F8B0.c)
 */

__int64 __fastcall sub_18045DD18(__int64 a1)
{
  IUnknown *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rcx
  DirectUI::Element *v6; // rcx
  __int64 v7; // rdi

  sub_180057EF8(a1 + 528);
  sub_18045F8B0(a1, 0LL);
  v2 = *(IUnknown **)(a1 + 784);
  if ( v2 )
    IUnknown_SetSite(v2, 0LL);
  v3 = *(_QWORD *)(a1 + 664);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 80LL))(*(_QWORD *)(a1 + 664), *(unsigned int *)(a1 + 1208));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 664) + 32LL))(*(_QWORD *)(a1 + 664));
  }
  v4 = *(_QWORD *)(a1 + 248);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 80LL))(*(_QWORD *)(a1 + 248));
  sub_1804593DC(a1 + 1288);
  v5 = *(_QWORD *)(a1 + 688);
  if ( v5 )
  {
    if ( (int)twinapi_appcore_8(v5, &unk_18061A988) >= 0 )
      twinapi_appcore_9(*(_QWORD *)(a1 + 688), &unk_18061A988);
    RemovePropW(*(HWND *)(a1 + 688), L"ImmersiveComponentOwnedWindow");
    v6 = *(DirectUI::Element **)(a1 + 560);
    if ( v6 )
    {
      DirectUI::Element::Destroy(v6, 0);
      sub_180459368(a1 + 552);
    }
    DestroyWindow(*(HWND *)(a1 + 688));
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 912);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(
      *(_QWORD *)(a1 + 912),
      &xmmword_1805EE448,
      -1LL,
      0LL);
  return sub_18012B434((volatile signed __int32 **)(a1 + 368));
}
