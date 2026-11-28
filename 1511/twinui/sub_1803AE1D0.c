/*
 * XREFs of sub_1803AE1D0 @ 0x1803AE1D0
 * Callers:
 *     sub_1803AE3C0 @ 0x1803AE3C0 (sub_1803AE3C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_1805A5FFC @ 0x1805A5FFC (sub_1805A5FFC.c)
 */

void __fastcall sub_1803AE1D0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rsi

  *(_QWORD *)a1 = &off_18067F588;
  *(_QWORD *)(a1 + 360) = off_18067F710;
  *(_QWORD *)(a1 + 368) = off_18067F420;
  *(_QWORD *)(a1 + 376) = off_18067F4E8;
  *(_QWORD *)(a1 + 384) = off_18067F4F0;
  *(_QWORD *)(a1 + 392) = off_18067F510;
  *(_QWORD *)(a1 + 400) = off_18067F520;
  *(_QWORD *)(a1 + 408) = off_18067F550;
  *(_QWORD *)(a1 + 416) = off_18067F570;
  sub_1800C57DC(a1 + 848);
  sub_1800C57DC(a1 + 824);
  sub_1805A5FFC(v2, a1 + 816);
  sub_180008184((__int64 *)(a1 + 720));
  sub_1800C57DC(a1 + 592);
  *(_QWORD *)(a1 + 560) = off_180612C68;
  sub_1801489A4(a1 + 560);
  *(_QWORD *)(a1 + 544) = off_180612C68;
  sub_1801489A4(a1 + 544);
  *(_QWORD *)(a1 + 528) = off_180612C68;
  sub_1801489A4(a1 + 528);
  *(_QWORD *)(a1 + 512) = off_180612C68;
  sub_1801489A4(a1 + 512);
  sub_180008184((__int64 *)(a1 + 504));
  CoTaskMemFree(*(LPVOID *)(a1 + 496));
  v3 = *(_QWORD *)(a1 + 488);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 488) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(volatile signed __int32 **)(a1 + 480);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 480) = 0LL;
    sub_1801F4F00(v4);
  }
  v5 = *(volatile signed __int32 **)(a1 + 472);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 472) = 0LL;
    sub_1801F4F00(v5);
  }
  v6 = *(_QWORD *)(a1 + 464);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 464) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *(_QWORD *)(a1 + 456);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 456) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
}
