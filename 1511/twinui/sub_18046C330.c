/*
 * XREFs of sub_18046C330 @ 0x18046C330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046C330(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // edi
  int v4; // eax

  v1 = *(_QWORD *)(a1 + 168);
  v2 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*(_QWORD *)(a1 + 168));
    if ( DirectUI::Element::HasContent(*(DirectUI::Element **)(a1 + 168)) )
    {
      v4 = DirectUI::TouchEdit2::SelectAll(*(DirectUI::TouchEdit2 **)(a1 + 168));
      if ( v4 >= 0 )
        return 0;
      return (unsigned int)v4;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
