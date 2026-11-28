/*
 * XREFs of ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x180369010
 * Callers:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18036B868 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ComputeSystemDPI(int *pDpiX, int *pDpiY)
{
  HDC DC; // rax
  HDC v5; // rbx

  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    *pDpiX = GetDeviceCaps(DC, 88);
    *pDpiY = GetDeviceCaps(v5, 90);
    ReleaseDC(0LL, v5);
  }
  else
  {
    *pDpiX = 96;
    *pDpiY = 96;
  }
}
