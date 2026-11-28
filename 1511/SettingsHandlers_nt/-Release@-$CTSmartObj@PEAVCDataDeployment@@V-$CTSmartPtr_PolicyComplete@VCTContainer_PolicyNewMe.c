/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801A455C
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x18000A204 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x18011DFB0 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x1801219BC (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     ??0CRadioAirplaneMode@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A0920 (--0CRadioAirplaneMode@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRadioInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A0A58 (--0CRadioInstance@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ @ 0x1801A0CF0 (--1-$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ.c)
 *     ??1CRadioAirplaneMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A0DA0 (--1CRadioAirplaneMode@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A0E54 (--1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
