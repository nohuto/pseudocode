/*
 * XREFs of sub_180591838 @ 0x180591838
 * Callers:
 *     sub_18031BEA8 @ 0x18031BEA8 (sub_18031BEA8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18059130C @ 0x18059130C (sub_18059130C.c)
 */

void __fastcall sub_180591838(__int64 a1)
{
  __int64 v1; // rcx
  void *v2; // rbx
  __int128 v3; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp-10h]

  pv = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (int)sub_1800C58B0((__int64)&pv, a1, 0xFFFFFFFFFFFFFFFFuLL) >= 0 )
  {
    v2 = pv;
    pv = 0LL;
    v6 = 0LL;
    v5 = 0LL;
    *(_QWORD *)&v3 = v2;
    DWORD2(v3) = 1;
    if ( (int)sub_18059130C(v1, &v3) < 0 )
      CoTaskMemFree(v2);
  }
  sub_1800C57DC((__int64)&pv);
}
