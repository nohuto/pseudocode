/*
 * XREFs of ?CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@Z @ 0x1801FC644
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x1801FCFA0 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180044AA4 (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCExclusionItem@DataModel@SystemSettings@@AEAIPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExclusionItem@DataModel@SystemSettings@@@12@AEAI$$QEAPEBG@Z @ 0x1801FB6C8 (--$Make@VCExclusionItem@DataModel@SystemSettings@@AEAIPEBG@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEBUtagEXCLUSION_ITEM@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveExclusion@DataModel@SystemSettings@@@12@AEAIAEBUtagEXCLUSION_ITEM@@@Z @ 0x1801FB8C4 (--$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEBUtagEXCLUSION_ITEM@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CExclusionItem::CreateInstance(
        unsigned int a1,
        const struct tagEXCLUSION_ITEM *a2,
        struct SystemSettings::DataModel::CExclusionItem **a3)
{
  const unsigned __int16 *v5; // rax
  unsigned int v6; // ebx
  __int64 *v7; // rax
  const unsigned __int16 *v8; // rsi
  struct SystemSettings::DataModel::CExclusionItem *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v13; // [rsp+58h] [rbp+28h] BYREF
  const unsigned __int16 *v14; // [rsp+60h] [rbp+30h] BYREF

  v12 = a1;
  *a3 = 0LL;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v5 = (const unsigned __int16 *)a2;
  else
    v5 = *(const unsigned __int16 **)a2;
  v14 = v5;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CExclusionItem,unsigned int &,unsigned short const *>(
    (__int64 *)&v13,
    &v12,
    &v14);
  if ( v13 )
  {
    v7 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveExclusion,unsigned int &,tagEXCLUSION_ITEM const &>(
           (__int64 *)&v14,
           &v12,
           a2);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(v13 + 28, (char *)v7);
    v8 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = (struct SystemSettings::DataModel::CExclusionItem *)v13;
    v6 = v13[28] == 0 ? 0x8007000E : 0;
    if ( !v13[28] )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        388LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
        (const char *)v6);
      v9 = (struct SystemSettings::DataModel::CExclusionItem *)v13;
    }
    v13 = 0LL;
    *a3 = v9;
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      385LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v6;
}
