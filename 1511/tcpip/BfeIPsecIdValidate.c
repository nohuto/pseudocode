/*
 * XREFs of BfeIPsecIdValidate @ 0x1C016E664
 * Callers:
 *     IPSecValidateIPSecSa @ 0x1C0203898 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     BfeArrayValidate @ 0x1C016E5B8 (BfeArrayValidate.c)
 *     BfeWstrValidate @ 0x1C016E73C (BfeWstrValidate.c)
 */

__int64 __fastcall BfeIPsecIdValidate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax

  if ( *(_QWORD *)a1 && (v2 = BfeWstrValidate()) != 0
    || (v3 = *(_QWORD *)(a1 + 8)) != 0 && (v2 = BfeWstrValidate()) != 0
    || (*(_DWORD *)(a1 + 16) <= 4u
      ? (v4 = BfeArrayValidate(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 16)))
      : (v4 = WfpReportSysErrorAsNtStatus(v3, (int)"BfeIPsecIdValidate", -1071513560)),
        (v2 = v4) != 0) )
  {
    WfpReportError(v2, (int)"BfeIPsecIdValidate");
  }
  return v2;
}
