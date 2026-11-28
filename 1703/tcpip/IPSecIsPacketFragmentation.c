/*
 * XREFs of IPSecIsPacketFragmentation @ 0x1C0225598
 * Callers:
 *     IPsecCheckInterfaceAndPacket @ 0x1C0226154 (IPsecCheckInterfaceAndPacket.c)
 * Callees:
 *     IPSecGetSessionInformationFromSa @ 0x1C02141E8 (IPSecGetSessionInformationFromSa.c)
 *     IpSecGetPacketInformation @ 0x1C0215F8C (IpSecGetPacketInformation.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C021DC4C (IPSecGetMaxPacketLengthFromNBL.c)
 */

bool __fastcall IPSecIsPacketFragmentation(__int64 a1, __int64 a2, int a3, int a4, int a5, unsigned int a6)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  int v9; // ebx
  int v10; // esi
  int v11; // r9d
  int v12; // ecx
  __int64 v13; // r8
  char *v14; // rdx
  _BYTE v16[4]; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+34h] [rbp-2Ch] BYREF
  _BYTE v18[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+44h] [rbp-1Ch]
  unsigned int v20; // [rsp+98h] [rbp+38h] BYREF

  v19 = 0LL;
  v20 = 0;
  IPSecGetSessionInformationFromSa(a3, a2, (__int64)v18, &v20, (__int64)v16);
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  v9 = 0;
  v10 = a5 + MaxPacketLengthFromNBL + a4;
  v11 = 0;
  v12 = 0;
  if ( v20 )
  {
    v13 = v20;
    v14 = &v17;
    do
    {
      if ( *((_DWORD *)v14 - 1) == 50 )
        v12 = 1;
      v9 += *(_DWORD *)v14;
      v14 += 8;
      --v13;
    }
    while ( v13 );
    if ( v12 )
    {
      IpSecGetPacketInformation(a1, MaxPacketLengthFromNBL, &a5);
      v11 = (unsigned __int8)a5 + HIDWORD(v19) + 2;
    }
  }
  return v10 + v11 + v9 > a6;
}
