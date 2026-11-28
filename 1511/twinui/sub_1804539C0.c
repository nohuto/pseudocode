/*
 * XREFs of sub_1804539C0 @ 0x1804539C0
 * Callers:
 *     sub_180454570 @ 0x180454570 (sub_180454570.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_180468E44 @ 0x180468E44 (sub_180468E44.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall sub_1804539C0(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  sub_180008184((__int64 *)(a1 + 944));
  sub_180008184((__int64 *)(a1 + 936));
  sub_180008184((__int64 *)(a1 + 928));
  sub_180008184((__int64 *)(a1 + 920));
  sub_180008184((__int64 *)(a1 + 912));
  *(_QWORD *)(a1 + 896) = off_180612C68;
  sub_1801489A4(a1 + 896);
  *(_QWORD *)(a1 + 880) = off_180612C68;
  sub_1801489A4(a1 + 880);
  *(_QWORD *)(a1 + 864) = off_180612C68;
  sub_1801489A4(a1 + 864);
  *(_QWORD *)(a1 + 848) = off_180612C68;
  sub_1801489A4(a1 + 848);
  *(_QWORD *)(a1 + 832) = off_180612C68;
  sub_1801489A4(a1 + 832);
  *(_QWORD *)(a1 + 816) = off_180612C68;
  sub_1801489A4(a1 + 816);
  *(_QWORD *)(a1 + 800) = off_180612C68;
  sub_1801489A4(a1 + 800);
  *(_QWORD *)(a1 + 784) = off_180612C68;
  sub_1801489A4(a1 + 784);
  *(_QWORD *)(a1 + 752) = off_18061EB98;
  sub_180459368(a1 + 752);
  *(_QWORD *)(a1 + 720) = off_18061EB98;
  sub_180459368(a1 + 720);
  *(_QWORD *)(a1 + 688) = off_18061EB98;
  sub_180459368(a1 + 688);
  *(_QWORD *)(a1 + 656) = off_18061EB98;
  sub_180459368(a1 + 656);
  *(_QWORD *)(a1 + 624) = off_18061EB98;
  sub_180459368(a1 + 624);
  *(_QWORD *)(a1 + 592) = off_18061EB98;
  if ( *(_DWORD *)(a1 + 616) )
  {
    *(_QWORD *)(a1 + 608) = 0LL;
    if ( *(_DWORD *)(a1 + 616) == 2 )
      *(_QWORD *)(a1 + 600) = 0LL;
  }
  else
  {
    v2 = *(DirectUI::Element **)(a1 + 600);
    if ( v2 )
    {
      DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(a1 + 592));
      if ( *(_QWORD *)(a1 + 600) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 592) + 8LL))(a1 + 592, *(_QWORD *)(a1 + 600));
    }
  }
  *(_QWORD *)(a1 + 560) = off_18061EB98;
  sub_180459368(a1 + 560);
  *(_DWORD *)(a1 + 556) = -1073741823;
  sub_180468E44(a1 + 16);
  *(_QWORD *)a1 = off_1806908F8;
  return sub_180008184((__int64 *)(a1 + 8));
}
