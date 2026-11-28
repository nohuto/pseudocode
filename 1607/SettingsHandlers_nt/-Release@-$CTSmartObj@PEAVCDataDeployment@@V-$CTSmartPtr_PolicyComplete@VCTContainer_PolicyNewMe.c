/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801154BC
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x180016228 (--1-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x1800162A0 (--1-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAA@XZ.c)
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x180016550 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@MEAAXXZ @ 0x180114F00 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@MEAA.c)
 *     ??1?$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ @ 0x18012780C (--1-$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x18012AD50 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18012E698 (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     ??0CRadioAirplaneMode@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D08F0 (--0CRadioAirplaneMode@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRadioInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D0A40 (--0CRadioInstance@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CRadioAirplaneMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D0FB8 (--1CRadioAirplaneMode@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D1084 (--1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
