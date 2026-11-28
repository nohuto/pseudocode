/*
 * XREFs of IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C0237E84
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C022A77C (IPSecSetupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     WfpPoolAllocQualified @ 0x1C000BFC0 (WfpPoolAllocQualified.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C0237CE8 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecSetupCryptoInfoOnSAConfInfo(__int64 a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  void *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbx
  BOOL IsOperationAesGcm; // eax
  UCHAR *v8; // r8
  ULONG cbSecret; // ecx
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 1);
  v3 = *((_DWORD *)&unk_1C01F1470 + 12 * v1 + 10);
  v4 = (void *)*((_QWORD *)&unk_1C01F1470 + 6 * v1 + 4);
  v5 = WfpPoolAllocQualified(v3, (POOL_TYPE)512, 0x4F654B49u, &v13);
  v6 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecCreateKeyObject");
  if ( v6 )
    goto LABEL_10;
  *(_QWORD *)(a1 + 32) = v13;
  IsOperationAesGcm = IPSecIsOperationAesGcm(0LL, a1);
  cbSecret = *(unsigned __int16 *)(a1 + 8);
  if ( IsOperationAesGcm )
    cbSecret -= 4;
  v10 = BCryptGenerateSymmetricKey(v4, &phKey, v8, v3, *(PUCHAR *)(a1 + 16), cbSecret, 0);
  if ( v10 )
    v6 = WfpReportSysErrorAsNtStatus(v11, (int)"BCryptGenerateSymmetricKey", v10);
  else
    *(_QWORD *)(a1 + 40) = phKey;
  if ( v6 )
LABEL_10:
    WfpReportErrorIPSec(v6, "IPSecSetupCryptoInfoOnSAConfInfo");
  return v6;
}
