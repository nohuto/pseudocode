/*
 * XREFs of sub_180311600 @ 0x180311600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18031D054 @ 0x18031D054 (sub_18031D054.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_18033CBB4 @ 0x18033CBB4 (sub_18033CBB4.c)
 */

__int64 __fastcall sub_180311600(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  DirectUI::BaseScrollViewer *v4; // rax
  __int64 v5; // rdx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 912) + 20LL) - 104);
  if ( *(_BYTE *)(v2 + 661) )
  {
    v3 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 912) + 20LL) - 104);
    *(_BYTE *)(v2 + 661) = 0;
    v4 = (DirectUI::BaseScrollViewer *)sub_180321D68(v3);
    DirectUI::BaseScrollViewer::SetXOffset(v4, *(_DWORD *)(v2 + 664));
  }
  LOBYTE(v5) = sub_18031D054(a1 - 104, 0LL);
  sub_18033CBB4(a1 + 920, v5);
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 152LL))(*(_QWORD *)(a1 + 184));
  *(_BYTE *)(a1 + 1245) = 0;
  return result;
}
