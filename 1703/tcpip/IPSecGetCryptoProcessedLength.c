/*
 * XREFs of IPSecGetCryptoProcessedLength @ 0x1C0225318
 * Callers:
 *     IPSecReceiveOffload @ 0x1C0225CC0 (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C0225D70 (IPSecSendOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecIsAhSa @ 0x1C021BC9C (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C021BD08 (IPSecIsEspSa.c)
 *     IPsecGetEspOverhead @ 0x1C0226350 (IPsecGetEspOverhead.c)
 */

__int64 __fastcall IPSecGetCryptoProcessedLength(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rax
  int v4; // esi
  unsigned int v5; // edi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  char v11; // r9

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = 0;
  while ( v3 )
  {
    v4 += *((_DWORD *)v3 + 6);
    v3 = (__int64 *)*v3;
    ++v5;
  }
  v9 = (unsigned int)IPSecIsEspSa(a2) != 0 ? v4 : 0;
  if ( (unsigned int)IPSecIsAhSa(v10) )
  {
    if ( v11 && (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x1000) != 0 )
      v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) + (*(_DWORD *)(a1 + 160) & 0xFFFFFu) - 1)
         / (*(_DWORD *)(a1 + 160) & 0xFFFFFu);
    v9 += v4 + a3 * v5;
    if ( (unsigned int)IPSecIsEspSa(a2) )
      v9 += v5 * IPsecGetEspOverhead();
  }
  return v9;
}
