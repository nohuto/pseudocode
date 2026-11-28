/*
 * XREFs of sub_18056A520 @ 0x18056A520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 */

__int64 __fastcall sub_18056A520(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    sub_1800B31EC((void **)(a1 + 8));
    operator delete((void *)a1);
  }
  return v2;
}
