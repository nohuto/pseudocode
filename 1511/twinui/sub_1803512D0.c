/*
 * XREFs of sub_1803512D0 @ 0x1803512D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_18032F0F8 @ 0x18032F0F8 (sub_18032F0F8.c)
 */

__int64 __fastcall sub_1803512D0(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rax

  if ( a2 == 42 )
  {
    v2 = 0;
    v3 = (DirectUI::Element *)sub_180309E58(*(_QWORD *)(a1 + 8));
    sub_18032F0F8(v3);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
