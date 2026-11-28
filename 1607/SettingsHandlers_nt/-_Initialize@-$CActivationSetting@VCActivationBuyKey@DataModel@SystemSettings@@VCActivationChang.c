/*
 * XREFs of ?_Initialize@?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@MEAAJXZ @ 0x1800787F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCActivationBuyKey@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationBuyKey@DataModel@SystemSettings@@@12@XZ @ 0x18006D434 (--$Make@VCActivationBuyKey@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAct.c)
 *     ??$Make@VCActivationChangePK@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationChangePK@DataModel@SystemSettings@@@12@XZ @ 0x18006D51C (--$Make@VCActivationChangePK@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::_Initialize(
        __int64 a1)
{
  unsigned int v1; // ebx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 240) )
  {
    v3 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationBuyKey>(&v12);
    v4 = 0LL;
    if ( &v13 != (char *)v3 )
    {
      v4 = *v3;
      *v3 = 0LL;
    }
    v5 = *(_QWORD *)(a1 + 240);
    *(_QWORD *)(a1 + 240) = v4;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v6 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  if ( !*(_QWORD *)(a1 + 248) )
  {
    v7 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationChangePK>(&v12);
    v8 = 0LL;
    if ( &v13 != (char *)v7 )
    {
      v8 = *v7;
      *v7 = 0LL;
    }
    v9 = *(_QWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 248) = v8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  if ( !*(_QWORD *)(a1 + 240) || !*(_QWORD *)(a1 + 248) )
  {
    v1 = -2147024882;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v1);
  return v1;
}
