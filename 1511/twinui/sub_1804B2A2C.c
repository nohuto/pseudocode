/*
 * XREFs of sub_1804B2A2C @ 0x1804B2A2C
 * Callers:
 *     sub_1804B270C @ 0x1804B270C (sub_1804B270C.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804AD2D0 @ 0x1804AD2D0 (sub_1804AD2D0.c)
 *     sub_1804B32BC @ 0x1804B32BC (sub_1804B32BC.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 */

int __fastcall sub_1804B2A2C(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        _WORD *a7,
        unsigned int a8)
{
  int result; // eax
  _WORD *v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // rdi
  DirectUI::DUIXmlParser *v16; // rax
  struct DirectUI::Element *v17; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a4 )
    return -2147024809;
  result = sub_1800C58B0(a1 + 216, a6, 0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
  {
    v13 = a7;
    result = sub_1800C58B0(a1 + 240, (__int64)a7, 0xFFFFFFFFFFFFFFFFuLL);
    if ( result >= 0 )
    {
      *(_DWORD *)(a1 + 280) = a5;
      *(_DWORD *)(a1 + 212) = a3;
      sub_1804AD2D0((volatile signed __int32 **)(a1 + 264), a2);
      sub_180008134((__int64 *)(a1 + 272), (__int64)a4);
      v14 = *a4;
      v15 = (unsigned int)sub_180140BA4(0x152u);
      result = (*(__int64 (__fastcall **)(__int64 *, __int64))(v14 + 200))(a4, v15);
      if ( result >= 0 )
      {
        if ( *(_DWORD *)(a1 + 200) == -2147024875 )
          *(_DWORD *)(a1 + 200) = sub_180058198(&stru_18075DA50, *(_DWORD *)(a1 + 204));
        result = *(_DWORD *)(a1 + 200);
        if ( result >= 0 )
        {
          result = RegisterPVLBehaviorFactory();
          if ( result >= 0 )
          {
            result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL);
            if ( result >= 0 )
            {
              v16 = (DirectUI::DUIXmlParser *)sub_1800580E8();
              if ( v16 )
              {
                result = DirectUI::DUIXmlParser::CreateElement(
                           v16,
                           L"main",
                           (struct DirectUI::Element *)a1,
                           0LL,
                           0LL,
                           &v17);
                if ( result >= 0 )
                {
                  sub_1805488E8(a1, L"eAccountProvider", a6);
                  if ( v13 )
                  {
                    if ( *v13 )
                      sub_1805488E8(a1, L"eAccountName", v13);
                  }
                  return sub_1804B32BC(a1, a8);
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
    }
  }
  return result;
}
