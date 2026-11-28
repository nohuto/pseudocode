/*
 * XREFs of BfeIPsecIdValidate @ 0x1C017B4A8
 * Callers:
 *     IPSecValidateIPSecSa @ 0x1C02149C0 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     BfeArrayValidate @ 0x1C017B3FC (BfeArrayValidate.c)
 *     BfeWstrValidate @ 0x1C017B57C (BfeWstrValidate.c)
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
