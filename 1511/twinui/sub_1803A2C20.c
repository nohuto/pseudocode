/*
 * XREFs of sub_1803A2C20 @ 0x1803A2C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802C9850 @ 0x1802C9850 (sub_1802C9850.c)
 *     sub_180340640 @ 0x180340640 (sub_180340640.c)
 *     sub_1803A32A4 @ 0x1803A32A4 (sub_1803A32A4.c)
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 */

__int64 __fastcall sub_1803A2C20(__int64 *a1)
{
  DirectUI::Element *v1; // rbx
  __int64 v3; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = (DirectUI::Element *)a1[5];
  sub_1803A32A4(a1, v1);
  v5 = 0LL;
  v3 = sub_18057CF28(v1, 1LL);
  sub_180340640(&v5, (__int64)v1, v3);
  DirectUI::Element::RemoveLocalValue(v1, DirectUI::Element::BackgroundProp);
  sub_1802C9850(a1);
  return sub_1801F49F0(&v5);
}
