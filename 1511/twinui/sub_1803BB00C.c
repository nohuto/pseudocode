/*
 * XREFs of sub_1803BB00C @ 0x1803BB00C
 * Callers:
 *     sub_1803BB790 @ 0x1803BB790 (sub_1803BB790.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_180397CF0 @ 0x180397CF0 (sub_180397CF0.c)
 */

void __fastcall sub_1803BB00C(__int64 a1)
{
  __int64 v2; // rsi
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rsi
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rcx
  _QWORD **v8; // rcx

  *(_QWORD *)a1 = &off_1806806A0;
  *(_QWORD *)(a1 + 376) = off_180680820;
  *(_QWORD *)(a1 + 384) = off_180680840;
  *(_QWORD *)(a1 + 392) = off_1806808B8;
  *(_QWORD *)(a1 + 400) = off_180680980;
  *(_QWORD *)(a1 + 416) = off_1806809B0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 792));
  sub_180008184((__int64 *)(a1 + 776));
  sub_18008C238((volatile signed __int32 **)(a1 + 768));
  sub_180008184((__int64 *)(a1 + 760));
  sub_180008184((__int64 *)(a1 + 752));
  sub_180008184((__int64 *)(a1 + 744));
  sub_180008184((__int64 *)(a1 + 736));
  v2 = *(_QWORD *)(a1 + 728);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 728) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(volatile signed __int32 **)(a1 + 720);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 720) = 0LL;
    sub_180397CF0(v3);
  }
  v4 = *(volatile signed __int32 **)(a1 + 712);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 712) = 0LL;
    sub_1802CA210(v4);
  }
  v5 = *(_QWORD *)(a1 + 704);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 704) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(volatile signed __int32 **)(a1 + 696);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 696) = 0LL;
    sub_1801F4F00(v6);
  }
  v7 = *(volatile signed __int32 **)(a1 + 688);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 688) = 0LL;
    sub_1801F4F00(v7);
  }
  v8 = *(_QWORD ***)(a1 + 680);
  *(_QWORD *)(a1 + 680) = 0LL;
  if ( v8 )
    sub_180203D94(v8);
  *(_QWORD *)(a1 + 664) = off_180612C68;
  sub_1801489A4(a1 + 664);
  *(_QWORD *)(a1 + 648) = off_180612C68;
  sub_1801489A4(a1 + 648);
  *(_QWORD *)(a1 + 632) = off_180612C68;
  sub_1801489A4(a1 + 632);
  *(_QWORD *)(a1 + 616) = off_180612C68;
  sub_1801489A4(a1 + 616);
  *(_QWORD *)(a1 + 600) = off_180612C68;
  sub_1801489A4(a1 + 600);
  *(_QWORD *)(a1 + 584) = off_180612C68;
  sub_1801489A4(a1 + 584);
  *(_QWORD *)(a1 + 568) = off_180612C68;
  sub_1801489A4(a1 + 568);
  *(_QWORD *)(a1 + 552) = off_180612C68;
  sub_1801489A4(a1 + 552);
  *(_QWORD *)(a1 + 536) = off_180612C68;
  sub_1801489A4(a1 + 536);
  *(_QWORD *)(a1 + 520) = off_180612C68;
  sub_1801489A4(a1 + 520);
  *(_QWORD *)(a1 + 504) = off_180612C68;
  sub_1801489A4(a1 + 504);
  *(_QWORD *)(a1 + 488) = off_180612C68;
  sub_1801489A4(a1 + 488);
  *(_QWORD *)(a1 + 472) = off_180612C68;
  sub_1801489A4(a1 + 472);
  *(_QWORD *)(a1 + 456) = off_180612C68;
  sub_1801489A4(a1 + 456);
  *(_QWORD *)(a1 + 440) = off_180612C68;
  sub_1801489A4(a1 + 440);
  CoTaskMemFree(*(LPVOID *)(a1 + 432));
  CoTaskMemFree(*(LPVOID *)(a1 + 424));
  sub_180396AE4((__int64 *)a1);
}
