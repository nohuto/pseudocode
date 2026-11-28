/*
 * XREFs of ?_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z @ 0x1803CA500
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x1803CA0C0 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRawTouchProcessor::_MapDeviceCoordinates(
        CRawTouchProcessor *this,
        CRawTouchProcessor::DeviceInfo *pDevice,
        unsigned int cx,
        unsigned int cy,
        tagPOINT *pptPixels)
{
  int xLogicalMin; // ecx
  int xLogicalMax; // r8d
  int yLogicalMin; // ebp
  int yLogicalMax; // esi
  unsigned int v12; // eax
  int v13; // edi
  unsigned int v14; // eax
  int v15; // r9d
  int v16; // ecx
  int v17; // r8d

  xLogicalMin = pDevice->xLogicalMin;
  xLogicalMax = pDevice->xLogicalMax;
  yLogicalMin = pDevice->yLogicalMin;
  yLogicalMax = pDevice->yLogicalMax;
  switch ( pDevice->orientation )
  {
    case 2u:
      v14 = cx;
      v15 = yLogicalMax - cy;
      cy = v14;
      cx = yLogicalMin + v15;
      goto LABEL_7;
    case 3u:
      cx = xLogicalMin + xLogicalMax - cx;
      cy = yLogicalMax - cy + yLogicalMin;
      break;
    case 4u:
      v12 = cy;
      v13 = xLogicalMax - cx;
      cx = v12;
      cy = xLogicalMin + v13;
LABEL_7:
      v16 = yLogicalMin ^ xLogicalMin;
      v17 = yLogicalMax ^ xLogicalMax;
      yLogicalMin ^= v16;
      yLogicalMax ^= v17;
      xLogicalMin = yLogicalMin ^ v16;
      xLogicalMax = yLogicalMax ^ v17;
      break;
  }
  pptPixels->x = MulDiv(cx - xLogicalMin, pDevice->rcDisplay.right - pDevice->rcDisplay.left, xLogicalMax - xLogicalMin)
               + pDevice->rcDisplay.left;
  pptPixels->y = pDevice->rcDisplay.top
               + MulDiv(cy - yLogicalMin, pDevice->rcDisplay.bottom - pDevice->rcDisplay.top, yLogicalMax - yLogicalMin);
}
