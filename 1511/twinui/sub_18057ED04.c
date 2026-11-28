/*
 * XREFs of sub_18057ED04 @ 0x18057ED04
 * Callers:
 *     sub_1802290F4 @ 0x1802290F4 (sub_1802290F4.c)
 *     sub_18057FCD0 @ 0x18057FCD0 (sub_18057FCD0.c)
 *     sub_18057FDC4 @ 0x18057FDC4 (sub_18057FDC4.c)
 *     sub_18057FEB8 @ 0x18057FEB8 (sub_18057FEB8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B54E0 @ 0x1800B54E0 (sub_1800B54E0.c)
 */

__int64 __fastcall sub_18057ED04(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( v4 >= 0 )
    v4 = sub_1800B54E0((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, a1, a2);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
