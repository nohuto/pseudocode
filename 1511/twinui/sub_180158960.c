/*
 * XREFs of sub_180158960 @ 0x180158960
 * Callers:
 *     sub_18030A944 @ 0x18030A944 (sub_18030A944.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_180158960(_QWORD *a1, unsigned int a2, DirectUI::Element *a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  unsigned int *v8; // rdx

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*a1 + 248LL) + 176LL))(
          *(_QWORD *)(*a1 + 248LL),
          a2) )
  {
    v6 = (_QWORD *)a1[1];
    v7 = v6[1];
    if ( v7 != v6[3] || (int)sub_1805C9B7C(a1[1], v7 + 1) >= 0 )
    {
      v8 = (unsigned int *)(*v6 + 4 * v6[1]++);
      if ( v8 )
        *v8 = a2;
    }
    if ( a3 )
      DirectUI::Element::Destroy(a3, 1);
  }
  return 1LL;
}
