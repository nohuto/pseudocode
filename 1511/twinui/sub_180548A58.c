/*
 * XREFs of sub_180548A58 @ 0x180548A58
 * Callers:
 *     sub_18038F2FC @ 0x18038F2FC (sub_18038F2FC.c)
 *     sub_18038F504 @ 0x18038F504 (sub_18038F504.c)
 *     sub_180390798 @ 0x180390798 (sub_180390798.c)
 *     sub_1803957C0 @ 0x1803957C0 (sub_1803957C0.c)
 *     sub_180397D68 @ 0x180397D68 (sub_180397D68.c)
 *     sub_1804B04DC @ 0x1804B04DC (sub_1804B04DC.c)
 *     sub_1804D9FAC @ 0x1804D9FAC (sub_1804D9FAC.c)
 *     sub_1804DA190 @ 0x1804DA190 (sub_1804DA190.c)
 *     sub_1804DA2F4 @ 0x1804DA2F4 (sub_1804DA2F4.c)
 *     sub_1804E0424 @ 0x1804E0424 (sub_1804E0424.c)
 *     sub_1804E05C0 @ 0x1804E05C0 (sub_1804E05C0.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180548A58(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *(*a2)(void),
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v7; // rdi
  unsigned int v8; // ebx

  if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    a4 = 0LL;
  String = DirectUI::Value::CreateString(a3, a4);
  v7 = String;
  if ( String )
  {
    v8 = DirectUI::Element::SetValue(a1, a2, 1, String);
    DirectUI::Value::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
