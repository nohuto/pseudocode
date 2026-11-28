/*
 * XREFs of sub_1803B8188 @ 0x1803B8188
 * Callers:
 *     sub_1803B65BC @ 0x1803B65BC (sub_1803B65BC.c)
 * Callees:
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803B67E8 @ 0x1803B67E8 (sub_1803B67E8.c)
 *     sub_1803B8278 @ 0x1803B8278 (sub_1803B8278.c)
 */

__int64 __fastcall sub_1803B8188(unsigned int *a1, int a2, __int64 a3, char a4)
{
  int v7; // esi
  wchar_t **(*v8)(); // rdx
  __int64 v9; // r8
  DirectUI::Value *v11[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0;
  DirectUI::Element::GetHeight((DirectUI::Element *)a1);
  DirectUI::Element::GetWidth((DirectUI::Element *)a1);
  v12 = 0uLL;
  v8 = sub_180165900;
  if ( a2 != 2 )
    v8 = sub_1801658B0;
  v11[0] = DirectUI::Element::GetValue(
             (DirectUI::Element *)a1,
             (const struct DirectUI::PropertyInfo *(*)(void))v8,
             2,
             0LL);
  v12 = (__int128)*DirectUI::Value::GetRect(v11[0]);
  if ( sub_1800DA714(&v12) || (v7 = sub_1803B8278(a1, &v12, v9, a1[48], v11[0], v11[1]), v7 >= 0) )
  {
    if ( a4 )
      v7 = sub_1803B67E8((DirectUI::Element *)a1);
  }
  sub_18021A9A4(v11);
  return (unsigned int)v7;
}
