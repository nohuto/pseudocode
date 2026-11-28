/*
 * XREFs of sub_180137800 @ 0x180137800
 * Callers:
 *     sub_18001A0F4 @ 0x18001A0F4 (sub_18001A0F4.c)
 *     sub_18003D9F0 @ 0x18003D9F0 (sub_18003D9F0.c)
 *     sub_1800A3EC8 @ 0x1800A3EC8 (sub_1800A3EC8.c)
 *     sub_18010CCFC @ 0x18010CCFC (sub_18010CCFC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180137800(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *(volatile signed __int32 **)a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
      free(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
