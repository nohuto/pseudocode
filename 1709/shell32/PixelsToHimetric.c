/*
 * XREFs of PixelsToHimetric @ 0x1802C6228
 * Callers:
 *     ?GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z @ 0x1802C54D0 (-GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall PixelsToHimetric(HDC hDC, _DWORD *a2, int *a3)
{
  int v3; // esi
  HDC DC; // rdi
  int DeviceCaps; // ebx
  int v8; // eax
  int result; // eax

  v3 = 0;
  DC = hDC;
  if ( !hDC || !GetDeviceCaps(hDC, 88) )
  {
    DC = GetDC(0LL);
    v3 = 1;
  }
  DeviceCaps = GetDeviceCaps(DC, 88);
  v8 = GetDeviceCaps(DC, 90);
  *a3 = ((DeviceCaps >> 1) + 2540 * *a2) / DeviceCaps;
  result = ((v8 >> 1) + 2540 * a2[1]) / v8;
  a3[1] = result;
  if ( v3 )
    return ReleaseDC(0LL, DC);
  return result;
}
