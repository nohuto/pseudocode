/*
 * XREFs of IPSecIsPacketFragmentation @ 0x1C0210B5C
 * Callers:
 *     IPsecCheckInterfaceAndPacket @ 0x1C02116F4 (IPsecCheckInterfaceAndPacket.c)
 * Callees:
 *     IPSecGetSessionInformationFromSa @ 0x1C02005D8 (IPSecGetSessionInformationFromSa.c)
 *     IpSecGetPacketInformation @ 0x1C0202250 (IpSecGetPacketInformation.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C0209A08 (IPSecGetMaxPacketLengthFromNBL.c)
 */

bool __fastcall IPSecIsPacketFragmentation(__int64 a1, __int64 a2, int a3, int a4, int a5, unsigned int a6)
{
  int v7; // r15d
  int MaxPacketLengthFromNBL; // eax
  int v9; // edi
  int v10; // ecx
  int v11; // esi
  int v12; // eax
  __int64 v13; // r8
  char *v14; // rdx
  _BYTE v16[4]; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+34h] [rbp-2Ch] BYREF
  _BYTE v18[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+44h] [rbp-1Ch]
  unsigned int v20; // [rsp+98h] [rbp+38h] BYREF

  v19 = 0LL;
  v7 = a4 + a5;
  v20 = 0;
  IPSecGetSessionInformationFromSa(a3, a2, (__int64)v18, &v20, (__int64)v16);
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  v9 = 0;
  v10 = 0;
  v11 = v7 + MaxPacketLengthFromNBL;
  v12 = 0;
  if ( v20 )
  {
    v13 = v20;
    v14 = &v17;
    do
    {
      if ( *((_DWORD *)v14 - 1) == 50 )
        v10 = 1;
      v9 += *(_DWORD *)v14;
      v14 += 8;
      --v13;
    }
    while ( v13 );
    if ( v10 )
    {
      IpSecGetPacketInformation(a1, v11 - v7, &a5);
      v12 = (unsigned __int8)a5 + HIDWORD(v19) + 2;
    }
  }
  return v11 + v12 + v9 > a6;
}
