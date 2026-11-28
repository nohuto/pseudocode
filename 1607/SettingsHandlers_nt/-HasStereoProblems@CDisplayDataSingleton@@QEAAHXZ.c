/*
 * XREFs of ?HasStereoProblems@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BF428
 * Callers:
 *     ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE0E0 (-GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsApplicable@CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6F90 (-get_IsApplicable@CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayDataSingleton::HasStereoProblems(CDisplayDataSingleton *this)
{
  unsigned int v1; // ebx
  CDisplayDataSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v1 = 0;
  if ( (*(unsigned int (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_18044DA78 + 352LL))(qword_18044DA78)
    && (*(int (__fastcall **)(struct CDisplayData *, CDisplayDataSingleton **))(*(_QWORD *)qword_18044DA78 + 376LL))(
         qword_18044DA78,
         &v3) >= 0 )
  {
    return (_DWORD)v3 != 0;
  }
  return v1;
}
