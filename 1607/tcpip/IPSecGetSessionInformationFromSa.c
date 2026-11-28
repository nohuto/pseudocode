/*
 * XREFs of IPSecGetSessionInformationFromSa @ 0x1C02005D8
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C015C548 (IppTransformIPsecPacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0175F40 (IpSecNLFramedPacketIndication.c)
 *     IPsecCalculateSaOverHead @ 0x1C01FF7D8 (IPsecCalculateSaOverHead.c)
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 *     IPSecIsPacketFragmentation @ 0x1C0210B5C (IPSecIsPacketFragmentation.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x1C00C63E4 (IPSecGetCurrentSecurityInfo.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     IPSecGetSessionInformationFromEspAuthAndConfInfo @ 0x1C0200508 (IPSecGetSessionInformationFromEspAuthAndConfInfo.c)
 *     IPSecIsSaUDPESP @ 0x1C0207C84 (IPSecIsSaUDPESP.c)
 *     IPSecGetEspAlignMentSize @ 0x1C0209DC8 (IPSecGetEspAlignMentSize.c)
 */

__int64 __fastcall IPSecGetSessionInformationFromSa(int a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  int v5; // eax
  __int64 v6; // rdi
  __int64 CurrentSecurityInfo; // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // r8
  int EspAlignMentSize; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  unsigned int v20; // eax
  __int64 result; // rax

  v5 = *(_DWORD *)(a2 + 184);
  v6 = 0LL;
  *a4 = v5;
  if ( v5 )
  {
    while ( 1 )
    {
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a2, v6);
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            v15 = *(_QWORD *)(CurrentSecurityInfo + 8);
            *(_DWORD *)(a5 + 8 * v6) = 50;
            *(_DWORD *)(a5 + 8 * v6 + 4) = (unsigned __int8)byte_1C01CA3F8[48 * *(unsigned __int8 *)(v15 + 1)] + 8;
            *(_WORD *)(a3 + 4) = 256;
            *(_DWORD *)(a3 + 12) = (unsigned __int8)byte_1C01CA3F9[48 * *(unsigned __int8 *)(v15 + 1)];
            *(_DWORD *)(a3 + 24) = (unsigned __int8)byte_1C01CA3F8[48 * *(unsigned __int8 *)(v15 + 1)];
            EspAlignMentSize = IPSecGetEspAlignMentSize(v15);
            *(_DWORD *)(a3 + 20) = 2;
            *(_DWORD *)(a3 + 16) = EspAlignMentSize + 1;
          }
          else
          {
            IPSecGetSessionInformationFromEspAuthAndConfInfo(
              *(_QWORD *)(CurrentSecurityInfo + 8),
              *(_QWORD *)(CurrentSecurityInfo + 8) + 48LL,
              a3,
              (_DWORD *)(a5 + 8 * v6));
          }
        }
        else
        {
          v17 = *(_QWORD *)(CurrentSecurityInfo + 8);
          *(_DWORD *)(a5 + 8 * v6) = 50;
          *(_DWORD *)(a5 + 8 * v6 + 4) = *((unsigned __int8 *)&unk_1C01C8BC9 + 192 * *(unsigned __int8 *)(v17 + 1)) + 8;
          *(_WORD *)(a3 + 4) = 1;
          *(_DWORD *)(a3 + 12) = 1;
          *(_DWORD *)(a3 + 24) = *((unsigned __int8 *)&unk_1C01C8BC9 + 192 * *(unsigned __int8 *)(v17 + 1));
          *(_DWORD *)(a3 + 8) = *((unsigned __int8 *)&unk_1C01C8BC8 + 192 * *(unsigned __int8 *)(v17 + 1));
          *(_DWORD *)(a3 + 16) = *((unsigned __int8 *)&unk_1C01C8BC8 + 192 * *(unsigned __int8 *)(v17 + 1)) + 5;
          *(_DWORD *)(a3 + 20) = *((unsigned __int8 *)&unk_1C01C8BC8 + 192 * *(unsigned __int8 *)(v17 + 1)) + 2;
        }
        goto LABEL_14;
      }
      v18 = *(_QWORD *)(CurrentSecurityInfo + 8);
      *(_DWORD *)(a5 + 8 * v6) = 51;
      v19 = *((unsigned __int8 *)&unk_1C01C8BC9 + 192 * *(unsigned __int8 *)(v18 + 1))
          + *((unsigned __int8 *)&unk_1C01C8BC8 + 192 * *(unsigned __int8 *)(v18 + 1))
          + 12;
      if ( !a1 )
        break;
      if ( a1 == 41 )
      {
        v20 = (v19 + 7) & 0xFFFFFFF8;
        goto LABEL_12;
      }
LABEL_13:
      *(_DWORD *)a3 = *(_DWORD *)(a5 + 8 * v6 + 4) - 12;
LABEL_14:
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 184) )
        goto LABEL_15;
    }
    v20 = (v19 + 3) & 0xFFFFFFFC;
LABEL_12:
    *(_DWORD *)(a5 + 8 * v6 + 4) = v20;
    goto LABEL_13;
  }
LABEL_15:
  result = IPSecIsSaUDPESP(a2);
  if ( (_DWORD)result )
  {
    result = EvaluateCurrentState((unsigned int **)&g_Feature_1137155386_62631886_FeatureDescriptorDetails);
    if ( !(_DWORD)result || (unsigned int)v6 < 2 )
    {
      ++*a4;
      *(_DWORD *)(a5 + 8 * v6) = 17;
      *(_DWORD *)(a5 + 8 * v6 + 4) = 8;
    }
  }
  return result;
}
