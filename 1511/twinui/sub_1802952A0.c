/*
 * XREFs of sub_1802952A0 @ 0x1802952A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000F318 @ 0x18000F318 (sub_18000F318.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_180295458 @ 0x180295458 (sub_180295458.c)
 *     sub_180295548 @ 0x180295548 (sub_180295548.c)
 */

__int64 __fastcall sub_1802952A0(__int64 a1, _OWORD *a2, int a3)
{
  int v5; // ecx
  __int128 v6; // xmm0
  int v8[4]; // [rsp+30h] [rbp-48h] BYREF
  int v9[4]; // [rsp+40h] [rbp-38h] BYREF

  *(_OWORD *)v8 = *a2;
  v5 = (int)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x11u, (__int64)&stru_1806212B8);
  }
  v9[0] = (int)*(float *)v8;
  v9[1] = (int)*(float *)&v8[1];
  v9[2] = (int)(float)(*(float *)&v8[2] + *(float *)v8);
  v9[3] = (int)(float)(*(float *)&v8[3] + *(float *)&v8[1]);
  v6 = *(_OWORD *)sub_180295458(v5, (int)v8, (int)v9, a3, *(HWND *)(a1 + 312));
  *(_BYTE *)(a1 + 304) = 1;
  *(_OWORD *)(a1 + 288) = v6;
  sub_180295548(a1);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    sub_1800A2394((unsigned int *)(a1 + 72), 1u);
  }
  else if ( *(_DWORD *)(a1 + 120) == 2 )
  {
    sub_18000F318(a1 + 72);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x12u, (__int64)&stru_1806212B8);
  }
  return 0LL;
}
