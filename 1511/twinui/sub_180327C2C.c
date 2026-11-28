/*
 * XREFs of sub_180327C2C @ 0x180327C2C
 * Callers:
 *     sub_18030C240 @ 0x18030C240 (sub_18030C240.c)
 *     sub_180310500 @ 0x180310500 (sub_180310500.c)
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_180313BA0 @ 0x180313BA0 (sub_180313BA0.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 *     sub_180326084 @ 0x180326084 (sub_180326084.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180320C7C @ 0x180320C7C (sub_180320C7C.c)
 *     sub_1803269F8 @ 0x1803269F8 (sub_1803269F8.c)
 */

void __fastcall sub_180327C2C(__int64 a1)
{
  DirectUI::TouchScrollViewer *v2; // rcx
  __int64 v3; // rax
  bool v4; // bp
  bool v5; // r14
  int v6; // eax
  int v7; // edx
  struct DirectUI::Element *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 248)
    && (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88)) )
  {
    v2 = *(DirectUI::TouchScrollViewer **)(a1 + 104);
    v8 = 0LL;
    DirectUI::TouchScrollViewer::GetHScrollbar(v2, &v8);
    v3 = sub_180320C7C((__int64)v8);
    v4 = v3 && DirectUI::BaseScrollBar::IsScrollable((DirectUI::BaseScrollBar *)(v3 + 192));
    v5 = (*(_BYTE *)(a1 + 212) & 0x10) != 0;
    if ( *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88)) + 216)
      && (v6 = *(_DWORD *)(a1 + 212), (v6 & 1) != 0)
      && (v6 & 8) != 0
      && *(float *)(a1 + 24) >= 0.99900001
      && (!v5 || v4) )
    {
      v7 = *(_DWORD *)(a1 + 256) & 0xFFFFFFFB;
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 256) | 4;
    }
    sub_1803269F8(a1, v7, 0);
  }
}
