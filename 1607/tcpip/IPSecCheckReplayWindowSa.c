/*
 * XREFs of IPSecCheckReplayWindowSa @ 0x1C0206B90
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C01FF980 (IPSecCheckReplayPostAuth.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01FFC70 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x1C00C63E4 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecGetIPProtoFromTransformType @ 0x1C0178914 (IPSecGetIPProtoFromTransformType.c)
 */

__int64 __fastcall IPSecCheckReplayWindowSa(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int *CurrentSecurityInfo; // rax
  __int64 v4; // rcx
  int IPProtoFromTransformType; // edi
  _DWORD *v6; // r8
  __int64 v7; // r9
  unsigned int v8; // r10d
  __int64 **v9; // rax
  unsigned int v10; // r9d
  __int64 *v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rax

  v2 = 0LL;
  if ( !*(_DWORD *)(a2 + 168) )
    return v2;
  CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a2, *(_DWORD *)(a2 + 184) - 1);
  IPProtoFromTransformType = IPSecGetIPProtoFromTransformType(*CurrentSecurityInfo);
  if ( !v8 )
  {
    *v6 = 0;
    goto LABEL_13;
  }
  v9 = *(__int64 ***)(v7 + 472);
  v4 = 0LL;
  v10 = *((_DWORD *)v9 + 2);
  v11 = *v9;
  if ( v10 )
  {
    while ( 1 )
    {
      v12 = *((_DWORD *)v11 + 2);
      if ( v8 < v12 )
        break;
      if ( v8 <= *((_DWORD *)v11 + 3) )
      {
        *v6 = 1;
        goto LABEL_13;
      }
      if ( v8 < v12 )
        break;
      v11 = (__int64 *)*v11;
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= v10 )
        return v2;
    }
    if ( !(_DWORD)v4 )
    {
      *v6 = 2;
LABEL_13:
      v13 = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecCheckReplayWindowSa", -1070202876);
      v2 = v13;
      if ( v13 )
      {
        if ( IPProtoFromTransformType == 50 )
        {
          _InterlockedIncrement(&dword_1C01CBC08);
        }
        else if ( IPProtoFromTransformType == 51 )
        {
          _InterlockedIncrement(&dword_1C01CBC18);
        }
        _InterlockedIncrement(&dword_1C01CBC30);
        WfpReportErrorIPSec(v13, (int)"IPSecCheckReplayWindowSa");
      }
    }
  }
  return v2;
}
