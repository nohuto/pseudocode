/*
 * XREFs of IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C01FE8D4
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C01F6F70 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocQualified @ 0x1C0091104 (WfpPoolAllocQualified.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C01FE744 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecSetupCryptoInfoOnSAConfInfo(__int64 a1)
{
  ULONG v2; // esi
  void *v3; // rbp
  __int64 v4; // rax
  __int64 v5; // rbx
  BOOL IsOperationAesGcm; // eax
  UCHAR *v7; // r8
  ULONG cbSecret; // ecx
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+10h] BYREF

  v2 = *((_DWORD *)&unk_1C01B93C0 + 12 * *(unsigned __int8 *)(a1 + 1) + 10);
  v3 = (void *)*((_QWORD *)&unk_1C01B93C0 + 6 * *(unsigned __int8 *)(a1 + 1) + 4);
  v4 = WfpPoolAllocQualified(v2, (POOL_TYPE)512, 0x4F654B49u, &v12);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecCreateKeyObject");
  if ( v5 )
    goto LABEL_10;
  *(_QWORD *)(a1 + 32) = v12;
  IsOperationAesGcm = IPSecIsOperationAesGcm(0LL, a1);
  cbSecret = *(unsigned __int16 *)(a1 + 8);
  if ( IsOperationAesGcm )
    cbSecret -= 4;
  v9 = BCryptGenerateSymmetricKey(v3, &phKey, v7, v2, *(PUCHAR *)(a1 + 16), cbSecret, 0);
  if ( v9 )
    v5 = WfpReportSysErrorAsNtStatus(v10, (int)"BCryptGenerateSymmetricKey", v9);
  else
    *(_QWORD *)(a1 + 40) = phKey;
  if ( v5 )
LABEL_10:
    WfpReportErrorIPSec(v5, "IPSecSetupCryptoInfoOnSAConfInfo");
  return v5;
}
