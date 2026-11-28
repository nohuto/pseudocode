/*
 * XREFs of sub_1804D78B0 @ 0x1804D78B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804D78B0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 360);
  if ( v1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*(_QWORD *)(a1 + 360));
    *(_QWORD *)(a1 + 360) = 0LL;
    *(_BYTE *)(a1 + 324) = 1;
  }
  else
  {
    DirectUI::Element::SetActive((DirectUI::Element *)a1, 2);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1);
  }
  return result;
}
