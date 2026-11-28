/*
 * XREFs of sub_1803BEE0C @ 0x1803BEE0C
 * Callers:
 *     sub_1803BBE70 @ 0x1803BBE70 (sub_1803BBE70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803772EC @ 0x1803772EC (sub_1803772EC.c)
 *     sub_180377928 @ 0x180377928 (sub_180377928.c)
 */

__int64 __fastcall sub_1803BEE0C(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  int v2; // edi
  const struct DirectUI::PropertyInfo *v4; // rax
  DirectUI::Value *Value; // rbx
  int v6; // eax
  DirectUI::Element *v7; // rbx
  const struct DirectUI::PropertyInfo *v8; // rax
  DirectUI::Value *v10; // [rsp+40h] [rbp+20h] BYREF
  struct ISharedBitmap *v11; // [rsp+48h] [rbp+28h] BYREF
  __int64 v12; // [rsp+50h] [rbp+30h]

  v1 = *(DirectUI::Element **)(a1 + 464);
  v2 = 0;
  v10 = 0LL;
  v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
  Value = DirectUI::Element::GetValue(v1, v4, 1, 0LL);
  sub_18021A9A4(&v10);
  v10 = Value;
  if ( !Value || DirectUI::Value::GetType(Value) != 11 )
  {
    v6 = *(_DWORD *)(a1 + 884);
    v11 = 0LL;
    LODWORD(v12) = v6;
    HIDWORD(v12) = *(_DWORD *)(a1 + 888);
    sub_180008184((__int64 *)&v11);
    v2 = sub_180377928(0x1324u, &v11);
    if ( v2 >= 0 )
    {
      v2 = sub_1803772EC(v11, v12, 0xFFu, &v10);
      if ( v2 >= 0 )
      {
        v7 = *(DirectUI::Element **)(a1 + 464);
        v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
        v2 = DirectUI::Element::SetValue(v7, v8, 1, v10);
      }
    }
    sub_180008184((__int64 *)&v11);
  }
  sub_18021A9A4(&v10);
  return (unsigned int)v2;
}
