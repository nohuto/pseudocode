/*
 * XREFs of IPSecGetCryptoProcessedLength @ 0x1C01FF7C0
 * Callers:
 *     IPSecReceiveOffload @ 0x1C020014C (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C02001F8 (IPSecSendOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPSecIsAhSa @ 0x1C01F6AA0 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C01F6B00 (IPSecIsEspSa.c)
 *     IPsecGetEspOverhead @ 0x1C020079C (IPsecGetEspOverhead.c)
 */

__int64 __fastcall IPSecGetCryptoProcessedLength(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rax
  unsigned int v4; // esi
  unsigned int v5; // edi
  __int64 v9; // rcx
  unsigned int v10; // ebx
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
  v10 = 0;
  if ( (unsigned int)IPSecIsEspSa(a2) )
    v10 = v4;
  if ( (unsigned int)IPSecIsAhSa(v9) )
  {
    if ( v11 && (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x1000) != 0 )
      v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) + (*(_DWORD *)(a1 + 160) & 0xFFFFFu) - 1)
         / (*(_DWORD *)(a1 + 160) & 0xFFFFFu);
    v10 += v4 + a3 * v5;
    if ( (unsigned int)IPSecIsEspSa(a2) )
      v10 += v5 * IPsecGetEspOverhead();
  }
  return v10;
}
