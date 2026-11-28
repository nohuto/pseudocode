/*
 * XREFs of sub_180529340 @ 0x180529340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 */

__int64 __fastcall sub_180529340(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v2 && a1 )
  {
    sub_18008C238((volatile signed __int32 **)(a1 + 24));
    sub_1800FC0EC((volatile signed __int32 **)(a1 + 16));
    sub_1800FC0EC((volatile signed __int32 **)(a1 + 8));
    operator delete((void *)a1);
  }
  return v2;
}
