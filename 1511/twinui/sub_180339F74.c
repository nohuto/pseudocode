/*
 * XREFs of sub_180339F74 @ 0x180339F74
 * Callers:
 *     sub_18033CB6C @ 0x18033CB6C (sub_18033CB6C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18033A430 @ 0x18033A430 (sub_18033A430.c)
 */

__int64 __fastcall sub_180339F74(__int64 a1, unsigned int a2)
{
  int v2; // ebx
  bool v5; // bl
  DirectUI::Element *v6; // rax
  __int64 v7; // r8
  const struct DirectUI::PropertyInfo *v8; // rbx
  DirectUI::Element *v9; // rax
  const struct DirectUI::PropertyInfo *v10; // rbx
  DirectUI::Element *v11; // rax
  const wchar_t *v12; // r14
  bool v13; // cc
  int v14; // eax
  int v15; // eax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rax
  wchar_t *v19[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-18h] BYREF
  const WCHAR *v21; // [rsp+80h] [rbp+20h] BYREF
  __int64 v22; // [rsp+88h] [rbp+28h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a1 + 380) == a2 )
    return (unsigned int)v2;
  *(_DWORD *)(a1 + 380) = a2;
  v5 = a2 != 0;
  v6 = (DirectUI::Element *)((__int64 (*)(void))sub_18033A430)();
  DirectUI::Element::SetAccessible(v6, v5);
  if ( a2 )
  {
    v12 = 0LL;
    memset(v19, 0, sizeof(v19));
    v2 = -2147467259;
    v13 = *(_DWORD *)(a1 + 380) <= 1;
    memset(v20, 0, sizeof(v20));
    if ( v13 )
    {
      if ( !sub_1800C6650((HMODULE)&_ImageBase, 0x10A1u, v7, &v21, &v22) )
      {
LABEL_13:
        if ( v2 >= 0 )
        {
          v16 = (DirectUI::Element *)sub_18033A430(a1);
          v2 = DirectUI::Element::SetContentString(v16, v19[0]);
          if ( v2 >= 0 )
          {
            v17 = (DirectUI::Element *)sub_18033A430(a1);
            v2 = DirectUI::Element::SetLayoutPos(v17, 4);
          }
        }
LABEL_16:
        sub_1800C57DC((__int64)v19);
        sub_1800C57DC((__int64)v20);
        return (unsigned int)v2;
      }
      v15 = sub_1800C58B0((__int64)v19, (__int64)v21, (unsigned __int16)v22);
    }
    else
    {
      if ( sub_1800C6650((HMODULE)&_ImageBase, 0x10A2u, v7, &v21, &v22) )
      {
        v14 = sub_1800C58B0((__int64)v20, (__int64)v21, (unsigned __int16)v22);
        v12 = (const wchar_t *)v20[0];
        v2 = v14;
      }
      if ( v2 < 0 )
        goto LABEL_16;
      v15 = sub_1800C5F00(v19, v12, a2);
    }
    v2 = v15;
    goto LABEL_13;
  }
  v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
  v9 = (DirectUI::Element *)sub_18033A430(a1);
  v2 = DirectUI::Element::RemoveLocalValue(v9, v8);
  if ( v2 >= 0 )
  {
    v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutPosProp();
    v11 = (DirectUI::Element *)sub_18033A430(a1);
    return (unsigned int)DirectUI::Element::RemoveLocalValue(v11, v10);
  }
  return (unsigned int)v2;
}
