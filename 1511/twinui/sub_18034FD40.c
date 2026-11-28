/*
 * XREFs of sub_18034FD40 @ 0x18034FD40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 *     sub_180322C80 @ 0x180322C80 (sub_180322C80.c)
 */

__int64 __fastcall sub_18034FD40(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rax

  if ( a2 == 42 )
  {
    v2 = 0;
    v3 = (DirectUI::Element *)sub_180305668(*(_QWORD *)(a1 + 8));
    sub_180322C80(v3);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
