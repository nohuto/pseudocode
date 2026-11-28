/*
 * XREFs of sub_18046F8A4 @ 0x18046F8A4
 * Callers:
 *     sub_18046BB60 @ 0x18046BB60 (sub_18046BB60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180468700 @ 0x180468700 (sub_180468700.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_18046BE60 @ 0x18046BE60 (sub_18046BE60.c)
 *     sub_18046F610 @ 0x18046F610 (sub_18046F610.c)
 *     sub_1804708F4 @ 0x1804708F4 (sub_1804708F4.c)
 */

int __fastcall sub_18046F8A4(_QWORD *a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r14
  _QWORD *v7; // rbx
  int result; // eax
  __int64 v9; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // r14
  _QWORD *v13; // rbx
  __int64 v14; // rax

  v2 = (DirectUI::Element *)a1[71];
  if ( !v2 )
    return -2147467259;
  v5 = StrToID(L"CommitButton");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  if ( !Descendent )
    return -2147467259;
  v7 = a1 + 114;
  result = sub_180468700(a1 + 114);
  if ( result >= 0 )
  {
    v9 = *v7;
    *(_DWORD *)(v9 + 20) = -1;
    *(_DWORD *)(v9 + 16) = 350;
    result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)Descendent + 176LL))(
               Descendent,
               *v7);
    if ( result >= 0 )
    {
      result = sub_1804695BC((__int64)(a1 + 86), (__int64)Descendent, (__int64)(a1 + 2));
      if ( result >= 0 )
      {
        result = a2 ? sub_18046BE60((__int64)a1, a2) : sub_18046F610((__int64)a1);
        if ( result >= 0 )
        {
          result = sub_1804708F4(a1);
          if ( result >= 0 )
          {
            v10 = (DirectUI::Element *)a1[71];
            v11 = StrToID(L"CloseButton");
            v12 = DirectUI::Element::FindDescendent(v10, v11);
            if ( !v12 )
              return -2147467259;
            v13 = a1 + 115;
            result = sub_180468700(a1 + 115);
            if ( result >= 0 )
            {
              v14 = *v13;
              *(_DWORD *)(v14 + 20) = -1;
              *(_DWORD *)(v14 + 16) = 350;
              result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)v12 + 176LL))(
                         v12,
                         *v13);
              if ( result >= 0 )
                return sub_1804695BC((__int64)(a1 + 90), (__int64)v12, (__int64)(a1 + 2));
            }
          }
        }
      }
    }
  }
  return result;
}
