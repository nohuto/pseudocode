/*
 * XREFs of sub_18012CCB8 @ 0x18012CCB8
 * Callers:
 *     sub_180055648 @ 0x180055648 (sub_180055648.c)
 *     sub_18012CA80 @ 0x18012CA80 (sub_18012CA80.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     sub_1804500EC @ 0x1804500EC (sub_1804500EC.c)
 *     sub_180450254 @ 0x180450254 (sub_180450254.c)
 *     sub_1804B90BC @ 0x1804B90BC (sub_1804B90BC.c)
 *     sub_1805CD704 @ 0x1805CD704 (sub_1805CD704.c)
 *     sub_1805CD83C @ 0x1805CD83C (sub_1805CD83C.c)
 *     sub_1805D5FC0 @ 0x1805D5FC0 (sub_1805D5FC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A1F8 @ 0x18004A1F8 (sub_18004A1F8.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_18012CCB8(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1);
  if ( !v2 && a1 )
  {
    sub_18004A1F8(*(_DWORD *)(a1 + 28));
    sub_1800B27BC((volatile signed __int32 **)(a1 + 32));
    sub_180008184((__int64 *)(a1 + 16));
    operator delete((void *)a1);
  }
  return v2;
}
