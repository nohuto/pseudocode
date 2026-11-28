/*
 * XREFs of sub_18030B478 @ 0x18030B478
 * Callers:
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 * Callees:
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

void __fastcall sub_18030B478(_QWORD *a1, __int64 a2, __int64 a3)
{
  void *v3; // rbx

  v3 = (void *)*a1;
  if ( *a1 )
  {
    sub_1805B7F10(*a1, a2, a3);
    operator delete(v3);
  }
}
