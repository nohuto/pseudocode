/*
 * XREFs of ?Compare@CompareByUAInfo@CAppEntryBase@@QEBAHPEAV2@0@Z @ 0x1805A0874
 * Callers:
 *     ??$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x18059F940 (--$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$.c)
 *     ??$_MergeThem@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x18059FA20 (--$_MergeThem@VCompareByUAInfo@CAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LONG __fastcall CAppEntryBase::CompareByUAInfo::Compare(
        CAppEntryBase::CompareByUAInfo *this,
        struct CAppEntryBase *a2,
        struct CAppEntryBase *a3)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-68h] BYREF
  float v6; // [rsp+28h] [rbp-60h]
  FILETIME FileTime2; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-40h] BYREF
  float v9; // [rsp+50h] [rbp-38h]
  FILETIME FileTime1; // [rsp+60h] [rbp-28h] BYREF

  (*(void (__fastcall **)(struct CAppEntryBase *, _BYTE *))(*(_QWORD *)a2 + 8LL))(a2, v5);
  (*(void (__fastcall **)(struct CAppEntryBase *, _BYTE *))(*(_QWORD *)a3 + 8LL))(a3, v8);
  if ( (float)(v9 - v6) < 0.0 )
    return -1;
  if ( (float)(v9 - v6) <= 0.0 )
    return CompareFileTime(&FileTime1, &FileTime2);
  return 1;
}
