/*
 * XREFs of sub_1804E0B40 @ 0x1804E0B40
 * Callers:
 *     sub_1804DCCD0 @ 0x1804DCCD0 (sub_1804DCCD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

__int64 __fastcall sub_1804E0B40(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  __int64 v3; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = off_18069AEA0;
  *(_QWORD *)(a1 + 16) = off_18069AED0;
  v2 = *(DirectUI::Element **)(a1 + 72);
  if ( v2 )
    DirectUI::Element::Destroy(v2, 0);
  *(_QWORD *)(a1 + 64) = off_18061EB98;
  sub_180459368(a1 + 64);
  sub_180008184((__int64 *)(a1 + 56));
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_1800CE624((__int64 *)(a1 + 40));
  result = sub_180008184((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
