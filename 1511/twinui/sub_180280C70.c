/*
 * XREFs of sub_180280C70 @ 0x180280C70
 * Callers:
 *     sub_180280CBC @ 0x180280CBC (sub_180280CBC.c)
 *     sub_180280D3C @ 0x180280D3C (sub_180280D3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180280C70(__int64 a1)
{
  *(_DWORD *)(a1 + 188) = -1;
  *(_DWORD *)(a1 + 184) = -1;
  *(_WORD *)(a1 + 144) = 0;
  *(_BYTE *)(a1 + 146) = 0;
  if ( GetCapture() == *(HWND *)(a1 + 136) )
    ReleaseCapture();
  return 0LL;
}
