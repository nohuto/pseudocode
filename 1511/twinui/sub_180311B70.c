/*
 * XREFs of sub_180311B70 @ 0x180311B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 */

int __fastcall sub_180311B70(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  DirectUI::BaseScrollViewer *v6; // rax
  int v7; // ebx
  DirectUI::BaseScrollViewer *v8; // rax

  v2 = *(_QWORD *)(a1 + 176);
  if ( !v2 || (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2)) == 0 )
  {
    v6 = (DirectUI::BaseScrollViewer *)sub_180317AF0(a1 - 8);
    v7 = DirectUI::BaseScrollViewer::GetXOffset(v6) + (int)(float)(2 * a2);
    v8 = (DirectUI::BaseScrollViewer *)sub_180317AF0(a1 - 8);
    LODWORD(v5) = DirectUI::BaseScrollViewer::SetXOffset(v8, v7);
  }
  return v5;
}
