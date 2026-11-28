/*
 * XREFs of sub_180313860 @ 0x180313860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 */

__int64 __fastcall sub_180313860(int *a1, const double *a2, int a3)
{
  unsigned int v6; // edi
  DirectUI::TouchScrollViewer *v7; // rax

  v6 = 0;
  if ( !(unsigned __int8)sub_180326214(*(_QWORD *)&a1[4 * a1[252] + 78] + 344LL)
    && !(*(unsigned __int8 (__fastcall **)(int *))(*(_QWORD *)a1 + 352LL))(a1) )
  {
    v7 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1 - 2);
    return (unsigned int)DirectUI::TouchScrollViewer::SetSnapPointCollectionX(v7, a2, a3);
  }
  return v6;
}
