/*
 * XREFs of sub_180438E60 @ 0x180438E60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

__int64 __fastcall sub_180438E60(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  DirectUI::Element *v4; // rcx

  v3 = 1;
  if ( (unsigned int)sub_180547AA0(a2) )
  {
    v4 = *(DirectUI::Element **)(a1 + 64);
    if ( v4 )
    {
      if ( !DirectUI::Element::GetKeyWithin(v4) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 168LL))(*(_QWORD *)(a1 + 64));
        return 0;
      }
    }
  }
  return v3;
}
