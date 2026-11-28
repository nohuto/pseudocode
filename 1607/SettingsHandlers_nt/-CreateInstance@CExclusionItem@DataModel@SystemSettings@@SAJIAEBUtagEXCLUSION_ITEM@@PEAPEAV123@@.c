/*
 * XREFs of ?CreateInstance@CExclusionItem@DataModel@SystemSettings@@SAJIAEBUtagEXCLUSION_ITEM@@PEAPEAV123@@Z @ 0x180233C6C
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x180234360 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCExclusionItem@DataModel@SystemSettings@@AEAIPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExclusionItem@DataModel@SystemSettings@@@12@AEAI$$QEAPEBG@Z @ 0x180232EE8 (--$Make@VCExclusionItem@DataModel@SystemSettings@@AEAIPEBG@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEBUtagEXCLUSION_ITEM@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveExclusion@DataModel@SystemSettings@@@12@AEAIAEBUtagEXCLUSION_ITEM@@@Z @ 0x1802330D4 (--$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEBUtagEXCLUSION_ITEM@@@Details@WRL@Micr.c)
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
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rcx
  struct SystemSettings::DataModel::CExclusionItem *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v15; // [rsp+50h] [rbp+20h] BYREF
  struct SystemSettings::DataModel::CExclusionItem *v16; // [rsp+58h] [rbp+28h] BYREF
  const unsigned __int16 *v17; // [rsp+60h] [rbp+30h] BYREF
  char v18; // [rsp+68h] [rbp+38h] BYREF

  v15 = a1;
  *a3 = 0LL;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v5 = (const unsigned __int16 *)a2;
  else
    v5 = *(const unsigned __int16 **)a2;
  v17 = v5;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CExclusionItem,unsigned int &,unsigned short const *>(
    (__int64 *)&v16,
    &v15,
    &v17);
  if ( v16 )
  {
    v7 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveExclusion,unsigned int &,tagEXCLUSION_ITEM const &>(
           (__int64 *)&v17,
           &v15,
           a2);
    v8 = (__int64)v16;
    v9 = 0LL;
    if ( &v18 != (char *)v7 )
    {
      v9 = *v7;
      *v7 = 0LL;
    }
    v10 = *(_QWORD *)(v8 + 240);
    *(_QWORD *)(v8 + 240) = v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = v16;
    v6 = *((_QWORD *)v16 + 30) == 0LL ? 0x8007000E : 0;
    if ( !*((_QWORD *)v16 + 30) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x180,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
        (const char *)v6);
      v12 = v16;
    }
    v16 = 0LL;
    *a3 = v12;
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v6;
}
