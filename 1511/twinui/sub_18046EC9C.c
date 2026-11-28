/*
 * XREFs of sub_18046EC9C @ 0x18046EC9C
 * Callers:
 *     sub_18046CB00 @ 0x18046CB00 (sub_18046CB00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046EC9C(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi

  v3 = 1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v4 = *(_QWORD *)(a1 + 272);
LABEL_6:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
      return 0;
    }
  }
  else if ( DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 304)) )
  {
    v4 = *(_QWORD *)(a1 + 304);
    goto LABEL_6;
  }
  return v3;
}
