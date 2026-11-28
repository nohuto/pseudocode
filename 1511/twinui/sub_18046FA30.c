/*
 * XREFs of sub_18046FA30 @ 0x18046FA30
 * Callers:
 *     sub_18046BB60 @ 0x18046BB60 (sub_18046BB60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180468700 @ 0x180468700 (sub_180468700.c)
 *     sub_180468D30 @ 0x180468D30 (sub_180468D30.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 */

int __fastcall sub_18046FA30(_QWORD *a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // r14
  _QWORD *v6; // rbx
  int result; // eax
  __int64 v8; // rax
  DirectUI::TouchEditBase *v9; // rbx

  v1 = (DirectUI::Element *)a1[71];
  if ( !v1 )
    return -2147467259;
  if ( !a1[105] )
    return -2147467259;
  v3 = StrToID(L"ItemName");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = sub_180468D30((__int64)Descendent);
  if ( !v5 )
    return -2147467259;
  v6 = a1 + 116;
  result = sub_180468700(a1 + 116);
  if ( result >= 0 )
  {
    v8 = *v6;
    *(_DWORD *)(v8 + 16) = -1;
    *(_DWORD *)(v8 + 20) = -1;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[105] + 176LL))(a1[105], *v6);
    if ( result >= 0 )
    {
      result = sub_1804695BC((__int64)(a1 + 78), v5, (__int64)(a1 + 2));
      if ( result >= 0 )
      {
        v9 = (DirectUI::TouchEditBase *)a1[79];
        result = DirectUI::TouchEditBase::SetMaxLength(v9, 259);
        if ( result >= 0 )
          return DirectUI::TouchEdit2::SetInputScope(v9, IS_FILE_FILENAME);
      }
    }
  }
  return result;
}
