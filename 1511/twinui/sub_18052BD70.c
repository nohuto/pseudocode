/*
 * XREFs of sub_18052BD70 @ 0x18052BD70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18052CC08 @ 0x18052CC08 (sub_18052CC08.c)
 */

BOOL __fastcall sub_18052BD70(__int64 a1, __int64 a2, tagRECT *a3)
{
  bool v3; // zf
  int v5; // edx
  float v6; // xmm0_4
  float v8[2]; // [rsp+20h] [rbp-28h] BYREF
  RECT rcSrc; // [rsp+28h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a1 + 92) == 0;
  rcSrc = *(RECT *)(a1 + 40);
  if ( !v3 )
  {
    v5 = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
    v6 = (float)*(int *)(a1 + 44);
    v8[0] = (float)((float)(*(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40)) * 0.5) + (float)*(int *)(a1 + 40);
    v8[1] = (float)((float)v5 * 0.5) + v6;
    ((void (__fastcall *)(RECT *, float *, __int64, RECT *))sub_18052CC08)(&rcSrc, v8, 85LL, &rcSrc);
  }
  return CopyRect(a3, &rcSrc);
}
