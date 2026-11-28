/*
 * XREFs of CarDisableCacheAwareReference @ 0x1C0088B78
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     InetCreateAf @ 0x1C008B8E8 (InetCreateAf.c)
 *     IppRundownAddressPrimitive @ 0x1C008F280 (IppRundownAddressPrimitive.c)
 *     InetNlNotifyDetachProvider @ 0x1C0187670 (InetNlNotifyDetachProvider.c)
 * Callees:
 *     <none>
 */

bool __fastcall CarDisableCacheAwareReference(__int64 a1)
{
  __int64 v2; // r9
  unsigned int v3; // ecx
  unsigned int i; // r10d
  int v5; // edx
  __int64 v6; // rax

  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 20);
  for ( i = 0; i < v3; v2 += v6 )
  {
    v5 = i % v3;
    ++i;
    v6 = _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)a1 + (unsigned int)(*(_DWORD *)(a1 + 16) * v5)), 1LL);
    v3 = *(_DWORD *)(a1 + 20);
  }
  return v2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v2 - 1) - 1 == 0;
}
