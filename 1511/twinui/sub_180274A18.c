/*
 * XREFs of sub_180274A18 @ 0x180274A18
 * Callers:
 *     sub_1800B53A0 @ 0x1800B53A0 (sub_1800B53A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B3218 @ 0x1800B3218 (sub_1800B3218.c)
 */

__int64 __fastcall sub_180274A18(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  int Instance; // ebx
  _BYTE v12[8]; // [rsp+40h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+48h] [rbp-10h] BYREF

  ppv[0] = 0LL;
  sub_180008184((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1805F0180, ppv);
  if ( Instance >= 0 )
    Instance = sub_1800B3218((IUnknown *)ppv[0], a1, a2, a3, a4, a5, a6, (__int64)v12);
  sub_180008184((__int64 *)ppv);
  return (unsigned int)Instance;
}
