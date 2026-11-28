/*
 * XREFs of sub_180043280 @ 0x180043280
 * Callers:
 *     sub_1800431E0 @ 0x1800431E0 (sub_1800431E0.c)
 *     sub_1803E1AA0 @ 0x1803E1AA0 (sub_1803E1AA0.c)
 *     sub_180556908 @ 0x180556908 (sub_180556908.c)
 *     sub_18059DF98 @ 0x18059DF98 (sub_18059DF98.c)
 * Callees:
 *     sub_1800432E0 @ 0x1800432E0 (sub_1800432E0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180043280(void *a1, LPWSTR *a2, __int64 a3)
{
  int v4; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  v4 = sub_1800432E0(a1, a2, a3, &hMem);
  if ( v4 >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v5) )
      v4 = sub_1800B1F90();
    LocalFree(v6);
  }
  return (unsigned int)v4;
}
