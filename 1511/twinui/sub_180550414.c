/*
 * XREFs of sub_180550414 @ 0x180550414
 * Callers:
 *     sub_1805505DC @ 0x1805505DC (sub_1805505DC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180550414(int *a1, int *a2)
{
  HDC DC; // rax
  HDC v5; // rbx
  int result; // eax

  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    *a1 = GetDeviceCaps(DC, 88);
    *a2 = GetDeviceCaps(v5, 90);
    return ReleaseDC(0LL, v5);
  }
  else
  {
    result = 96;
    *a1 = 96;
    *a2 = 96;
  }
  return result;
}
