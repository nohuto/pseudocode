/*
 * XREFs of sub_1804B04DC @ 0x1804B04DC
 * Callers:
 *     sub_1804B0334 @ 0x1804B0334 (sub_1804B0334.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B1088 @ 0x1804B1088 (sub_1804B1088.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

int __fastcall sub_1804B04DC(__int64 a1, __int64 a2, __int64 *a3, char a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  int result; // eax
  DirectUI::DUIXmlParser *v12; // rax
  __int64 v13; // r8
  struct DirectUI::Element *v14; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
    return -2147024809;
  sub_180008134((__int64 *)(a1 + 216), (__int64)a3);
  v9 = *a3;
  v10 = (unsigned int)sub_180140BA4(0x152u);
  result = (*(__int64 (__fastcall **)(__int64 *, __int64))(v9 + 200))(a3, v10);
  if ( result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 200) == -2147024875 )
      *(_DWORD *)(a1 + 200) = sub_180058198(&stru_18075D9E0, *(_DWORD *)(a1 + 204));
    result = *(_DWORD *)(a1 + 200);
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL);
        if ( result >= 0 )
        {
          v12 = (DirectUI::DUIXmlParser *)sub_1800580E8();
          if ( v12 )
          {
            result = DirectUI::DUIXmlParser::CreateElement(v12, L"main", (struct DirectUI::Element *)a1, 0LL, 0LL, &v14);
            if ( result >= 0 )
            {
              sub_180548A58(v14, DirectUI::Element::AccNameProp, a5, 0LL);
              sub_1805CC804(a1 + 224);
              LOBYTE(v13) = a4;
              return sub_1804B1088(a1, a2, v13, a1 + 224);
            }
          }
          else
          {
            return -2147467259;
          }
        }
      }
    }
  }
  return result;
}
