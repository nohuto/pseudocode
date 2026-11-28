/*
 * XREFs of sub_1804DEF58 @ 0x1804DEF58
 * Callers:
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_1804DE128 @ 0x1804DE128 (sub_1804DE128.c)
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 *     sub_1804DF0A0 @ 0x1804DF0A0 (sub_1804DF0A0.c)
 *     sub_1804DF2B8 @ 0x1804DF2B8 (sub_1804DF2B8.c)
 *     sub_1804E013C @ 0x1804E013C (sub_1804E013C.c)
 *     sub_1804E05C0 @ 0x1804E05C0 (sub_1804E05C0.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1804DEF58(DirectUI::Element *a1)
{
  __int64 result; // rax
  unsigned __int16 v3; // ax
  unsigned int Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rdi
  __int64 v9; // rcx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  int v12; // [rsp+48h] [rbp+10h] BYREF
  int v13; // [rsp+50h] [rbp+18h] BYREF
  DirectUI::Element *v14; // [rsp+58h] [rbp+20h] BYREF

  result = sub_1804DF2B8();
  if ( (int)result >= 0 )
  {
    v3 = StrToID(L"eMainViewContent");
    Descendent = (unsigned int)DirectUI::Element::FindDescendent(a1, v3);
    result = sub_180548304(
               (unsigned int)&stru_18075DAA0,
               (unsigned int)L"SharingTargetsContainer",
               0,
               Descendent,
               0LL,
               (__int64)&v14);
    if ( (int)result >= 0 )
    {
      if ( (unsigned int)sub_18013CE34() )
      {
        v5 = StrToID(L"eFindMoreAppsLink");
        v6 = DirectUI::Element::FindDescendent(v14, v5);
        if ( v6 )
          DirectUI::Element::SetLayoutPos(v6, -3);
      }
      v7 = StrToID(L"eMainList");
      v8 = DirectUI::Element::FindDescendent(v14, v7);
      result = sub_1804DE810((__int64 *)a1, v8, &v12);
      if ( (int)result >= 0 )
      {
        result = sub_1804DF0A0(a1, v8, &v13);
        if ( (int)result >= 0 )
        {
          if ( v12 || v13 )
          {
            result = sub_1804DE128(v9, v8);
            if ( (int)result >= 0 )
            {
              v10 = StrToID(L"eDescription");
              v11 = DirectUI::Element::FindDescendent(v14, v10);
              sub_1804E05C0(a1, v11);
              return sub_1804E013C(a1, v14);
            }
          }
          else
          {
            return 2150040135LL;
          }
        }
      }
    }
  }
  return result;
}
