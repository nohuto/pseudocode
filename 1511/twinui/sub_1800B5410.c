/*
 * XREFs of sub_1800B5410 @ 0x1800B5410
 * Callers:
 *     sub_1800B53A0 @ 0x1800B53A0 (sub_1800B53A0.c)
 *     sub_1802AD330 @ 0x1802AD330 (sub_1802AD330.c)
 *     sub_180499BE0 @ 0x180499BE0 (sub_180499BE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B3218 @ 0x1800B3218 (sub_1800B3218.c)
 */

__int64 __fastcall sub_1800B5410(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, _DWORD *a6)
{
  int Instance; // ebx
  int v12; // [rsp+40h] [rbp-18h] BYREF
  LPVOID v13[2]; // [rsp+48h] [rbp-10h] BYREF

  v13[0] = 0LL;
  Instance = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1805F0180, v13);
  if ( Instance >= 0 )
  {
    Instance = sub_1800B3218((IUnknown *)v13[0], a1, a2, a3, a4, 0LL, a5, (__int64)&v12);
    if ( Instance >= 0 )
    {
      if ( a6 )
        *a6 = v12;
    }
  }
  sub_180008184((__int64 *)v13);
  return (unsigned int)Instance;
}
