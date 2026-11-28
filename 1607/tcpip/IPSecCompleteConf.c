/*
 * XREFs of IPSecCompleteConf @ 0x1C020F41C
 * Callers:
 *     IpSecEspCompleteOutbound @ 0x1C020A1DC (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C020A3D4 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C020F884 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecCompleteConf(__int64 a1, __int64 a2, __int64 a3, int a4, PUCHAR pbIV, _DWORD *a6)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // r8d
  __int64 v10; // r10
  _DWORD *v11; // r11
  void *v12; // r9
  void *v13; // rcx
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  const char *v16; // rdx
  __int64 v17; // rax
  ULONG cbIV; // [rsp+28h] [rbp-30h]
  ULONG pcbResult; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  pcbResult = 0;
  *a6 = 0;
  if ( !a4 )
  {
    if ( (unsigned int)IPSecIsOperationAesGcm(0LL, a1, a3) )
    {
      *v11 = 1;
      if ( *(_DWORD *)(v10 + 208) == v8 )
      {
        v12 = (void *)(v10 + 120);
        *(_DWORD *)(v10 + 200) &= ~1u;
        v13 = *(void **)v10;
        cbIV = *((unsigned __int8 *)&unk_1C01CA3E0 + 48 * *(unsigned __int8 *)(v7 + 1) + 25);
        if ( v9 )
        {
          v14 = BCryptEncrypt(v13, 0LL, 0, v12, pbIV, cbIV, 0LL, 0, &pcbResult, 0);
          if ( !v14 )
            return v6;
          v16 = "BCryptEncrypt";
        }
        else
        {
          v14 = BCryptDecrypt(v13, 0LL, 0, v12, pbIV, cbIV, 0LL, 0, &pcbResult, 0);
          if ( !v14 )
            return v6;
          v16 = "BCryptDecrypt";
        }
        v17 = WfpReportSysErrorAsNtStatus(v15, (int)v16, v14);
        v6 = v17;
        if ( v17 )
          WfpReportErrorIPSec(v17, (int)"IPSecCompleteConf");
      }
    }
  }
  return v6;
}
