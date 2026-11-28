/*
 * XREFs of sub_180285590 @ 0x180285590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802858D4 @ 0x1802858D4 (sub_1802858D4.c)
 */

__int64 __fastcall sub_180285590(__int64 a1)
{
  __int64 result; // rax

  sub_1802858D4();
  if ( GetCapture() == *(HWND *)(a1 + 24) )
    ReleaseCapture();
  result = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 116) = 0LL;
  return result;
}
