/*
 * XREFs of sub_1C0015910 @ 0x1C0015910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 */

__int64 __fastcall sub_1C0015910(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  __int64 v8; // r8
  __int64 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = a3;
  v12 = a2;
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  v8 = a6;
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  if ( *(_DWORD *)(a6 + 448) )
    *(_DWORD *)(a3 + 32) &= ~1u;
  else
    *(_DWORD *)(a3 + 32) |= 1u;
  if ( dword_1C004A6B8 )
    sub_1C000619C(a1, a4, v8, &stru_1C00439E8, a7, (__int64)&v12, v10, (__int64)&v13, v11, v13, 128);
  sub_1C0011FA0(a3);
  return 259LL;
}
