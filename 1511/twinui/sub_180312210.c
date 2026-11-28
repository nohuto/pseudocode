/*
 * XREFs of sub_180312210 @ 0x180312210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 */

__int64 __fastcall sub_180312210(__int64 a1)
{
  __int64 v2; // rcx
  DirectUI::TouchScrollViewer *v3; // rax

  *(_BYTE *)(a1 + 1348) = 0;
  v2 = a1 - 8;
  *(_DWORD *)(v2 + 844) = 0x7FFFFFFF;
  v3 = (DirectUI::TouchScrollViewer *)sub_180317AF0(v2);
  if ( (int)DirectUI::TouchScrollViewer::ResetManipulations(v3) >= 0 && *(_QWORD *)(a1 + 240) )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 96LL))(a1 + 8, 2LL);
  return 0LL;
}
