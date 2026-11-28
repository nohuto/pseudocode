/*
 * XREFs of BitmapHelpers::PreMultiplyAlphaPixels @ 0x1803F0238
 * Callers:
 *     ?PremultiplyAlphaChannelWithoutCopy@BitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x1803F0450 (-PremultiplyAlphaChannelWithoutCopy@BitmapHelpers@@YAJPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BitmapHelpers::PreMultiplyAlphaPixels(int a1, int a2, __int64 a3)
{
  int v3; // ecx
  __int64 v4; // r10
  _BYTE *v5; // r9
  int v6; // r8d
  int v7; // ecx
  int v8; // edx
  int v9; // ecx
  __int64 result; // rax

  v3 = a2 * a1;
  v4 = v3;
  if ( v3 > 0 )
  {
    v5 = (_BYTE *)(a3 + 3);
    do
    {
      if ( *v5 )
      {
        v6 = (unsigned __int8)*v5;
        v7 = v6 * (unsigned __int8)*(v5 - 2);
        *(v5 - 1) = -(char)(v6 * *(v5 - 1) + 0x80);
        v8 = (unsigned __int64)(2155905153LL * (v7 + 128)) >> 32;
        v9 = v6 * (unsigned __int8)*(v5 - 3);
        *(v5 - 2) = (v8 >> 7 < 0) + (v8 >> 7);
        v9 += 128;
        result = (unsigned int)((unsigned __int64)(2155905153LL * v9) >> 32) >> 31;
        *(v5 - 3) = v9 / 255;
      }
      else
      {
        *(_DWORD *)(v5 - 3) = 0;
      }
      v5 += 4;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
