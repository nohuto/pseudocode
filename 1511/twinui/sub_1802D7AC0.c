/*
 * XREFs of sub_1802D7AC0 @ 0x1802D7AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1802D7AC0(__int64 a1, UINT a2)
{
  UINT_PTR v2; // rax
  unsigned int v3; // ecx

  v2 = SetTimer(*(HWND *)(a1 + 104), 2uLL, a2, 0LL);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_1800B1F90();
  return v3;
}
