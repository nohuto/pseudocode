/*
 * XREFs of sub_1802B0A60 @ 0x1802B0A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802B0C04 @ 0x1802B0C04 (sub_1802B0C04.c)
 *     sub_1802B0C98 @ 0x1802B0C98 (sub_1802B0C98.c)
 */

__int64 __fastcall sub_1802B0A60(__int64 a1, HWND a2)
{
  int v3; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF
  void *ppv; // [rsp+48h] [rbp+20h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = sub_1802B0C98(a2, &ppv);
  if ( v3 >= 0 )
  {
    v3 = sub_1802B0C04(ppv, &v5);
    if ( v3 >= 0 )
      v3 = dwmapi_160(a2, 0LL, v5, 0LL);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
