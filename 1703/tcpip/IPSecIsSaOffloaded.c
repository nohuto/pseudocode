/*
 * XREFs of IPSecIsSaOffloaded @ 0x1C021BD40
 * Callers:
 *     IPsecSaOnConnectionOffloaded @ 0x1C017AE58 (IPsecSaOnConnectionOffloaded.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOffloaded(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( *(_DWORD *)(a1 + 828) == 2 )
    return *a2 == *(_QWORD *)(a1 + 832);
  return v2;
}
