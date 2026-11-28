/*
 * XREFs of sub_1805CC60C @ 0x1805CC60C
 * Callers:
 *     sub_1805CC498 @ 0x1805CC498 (sub_1805CC498.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 *     sub_1805CCFC4 @ 0x1805CCFC4 (sub_1805CCFC4.c)
 */

__int64 __fastcall sub_1805CC60C(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  DirectUI::DUIXmlParser *v9; // rax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v13; // [rsp+80h] [rbp+30h] BYREF

  if ( !a3 )
    return 2147942487LL;
  sub_180008134((__int64 *)(a1 + 208), (__int64)a3);
  v7 = *a3;
  v8 = (unsigned int)sub_180140BA4(0x152u);
  result = (*(__int64 (__fastcall **)(__int64 *, __int64))(v7 + 200))(a3, v8);
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 192) == -2147024875 )
      *(_DWORD *)(a1 + 192) = sub_180058198(&stru_18075DFC0, *(_DWORD *)(a1 + 196));
    result = *(unsigned int *)(a1 + 192);
    if ( (int)result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( (int)result >= 0 )
      {
        if ( (int)DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL) >= 0 )
        {
          v9 = (DirectUI::DUIXmlParser *)sub_1800580E8();
          if ( v9 )
            DirectUI::DUIXmlParser::CreateElement(v9, L"main", (struct DirectUI::Element *)a1, 0LL, 0LL, &v13);
        }
        sub_1805488E8((DirectUI::Element *)a1, (__int64)L"eApplicationName", a2[13]);
        if ( a2[6] )
        {
          v10 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          if ( (int)sub_1801EF84C((__int64)&v10, (HMODULE)&_ImageBase, 5551LL) >= 0 )
            sub_1805488E8((DirectUI::Element *)a1, (__int64)L"eApplicationVersion", v10);
          sub_1800C57DC((__int64)&v10);
        }
        if ( a2[16] )
        {
          v10 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          if ( (int)sub_1801EF84C((__int64)&v10, (HMODULE)&_ImageBase, 5552LL) >= 0 )
            sub_1805488E8((DirectUI::Element *)a1, (__int64)L"eApplicationPublisher", v10);
          sub_1800C57DC((__int64)&v10);
        }
        sub_1805CC804(a1 + 216);
        return sub_1805CCFC4(a1, a2, a1 + 216);
      }
    }
  }
  return result;
}
