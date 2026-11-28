/*
 * XREFs of sub_1804C1AB0 @ 0x1804C1AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C1AB0(__int64 a1, DirectUI::Element *a2, int a3, __int64 a4, int a5, __int64 *a6)
{
  __int64 v8; // rax

  *a6 = -1LL;
  if ( (DirectUI::Element::GetActive(a2) & 2) != 0 )
  {
    if ( (unsigned int)(a3 - 11) <= 1 )
    {
      v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Element *, __int64, _QWORD, int))(*(_QWORD *)a2 + 152LL))(
             a2,
             a2,
             3LL,
             0LL,
             1);
    }
    else
    {
      if ( a3 != 9 && a3 != 14 )
        return 0LL;
      v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Element *, __int64, _QWORD, int))(*(_QWORD *)a2 + 152LL))(
             a2,
             a2,
             1LL,
             0LL,
             1);
    }
    if ( v8 )
    {
      *a6 = v8;
      DirectUI::Element::SetActive(a2, 0);
    }
  }
  return 0LL;
}
