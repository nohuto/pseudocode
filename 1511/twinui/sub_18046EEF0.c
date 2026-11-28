/*
 * XREFs of sub_18046EEF0 @ 0x18046EEF0
 * Callers:
 *     sub_180450AA0 @ 0x180450AA0 (sub_180450AA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180468700 @ 0x180468700 (sub_180468700.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     sub_180469E04 @ 0x180469E04 (sub_180469E04.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

int __fastcall sub_18046EEF0(__int64 a1, HWND a2, DirectUI::Element *a3)
{
  __int64 v4; // rbx
  int result; // eax
  __int64 v6; // rdi
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  DirectUI::Element *v18; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 + 16;
  result = sub_180469E04(
             a1 + 16,
             (int)L"fileupdatebar",
             (int)L"FileUpdateHost",
             a3,
             a2,
             (struct DirectUI::Element *)&v18);
  if ( result >= 0 )
  {
    result = sub_180469614(a1 + 328, v18, v4 & -(__int64)(a1 != 0));
    if ( result >= 0 )
    {
      v6 = v4 & -(__int64)(a1 != 0);
      v7 = *(DirectUI::Element **)(a1 + 336);
      v8 = StrToID(L"CloseButton");
      Descendent = DirectUI::Element::FindDescendent(v7, v8);
      result = sub_1804695BC(a1 + 264, (__int64)Descendent, v6);
      if ( result >= 0 )
      {
        v10 = *(DirectUI::Element **)(a1 + 336);
        v11 = StrToID(L"CommitButton");
        v12 = DirectUI::Element::FindDescendent(v10, v11);
        result = GsDriverEntry_0(a1 + 296, v12);
        if ( result >= 0 )
        {
          v13 = *(DirectUI::Element **)(a1 + 336);
          v14 = StrToID(L"FileUpdateButtonContainer");
          v15 = DirectUI::Element::FindDescendent(v13, v14);
          result = GsDriverEntry_0(a1 + 312, v15);
          if ( result >= 0 )
          {
            v16 = (_QWORD *)(a1 + 360);
            result = sub_180468700((__int64 *)(a1 + 360));
            if ( result >= 0 )
            {
              v17 = *v16;
              *(_DWORD *)(v17 + 20) = -1;
              *(_DWORD *)(v17 + 16) = 350;
              return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 176LL))(
                       *(_QWORD *)(a1 + 272),
                       *v16);
            }
          }
        }
      }
    }
  }
  return result;
}
