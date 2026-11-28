/*
 * XREFs of sub_1803B1620 @ 0x1803B1620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803A4460 @ 0x1803A4460 (sub_1803A4460.c)
 *     sub_1803B1410 @ 0x1803B1410 (sub_1803B1410.c)
 */

__int64 __fastcall sub_1803B1620(DirectUI::Element *a1, struct DirectUI::Element *a2, DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rdi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rsi
  __int64 v9; // rdx
  int v10; // ebx
  const struct DirectUI::PropertyInfo *v11; // rax
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  DirectUI::Value *v16; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0x220uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1803B1410((__int64)v7);
    v10 = sub_1803A4460(v8, v9, a2, 0LL);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      v6 = v8;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
  {
    v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
    Value = DirectUI::Element::GetValue(a1, v11, 1, 0LL);
    v16 = 0LL;
    v13 = Value;
    sub_18021A9A4(&v16);
    v16 = v13;
    v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
    v10 = DirectUI::Element::SetValue(v6, v14, 1, v13);
    if ( v10 < 0 )
    {
      DirectUI::Element::Release(v6);
    }
    else
    {
      *((_DWORD *)v6 + 53) = *((_DWORD *)a1 + 53);
      *a3 = v6;
    }
    sub_18021A9A4(&v16);
  }
  return (unsigned int)v10;
}
