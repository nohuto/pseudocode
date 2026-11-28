/*
 * XREFs of ??$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_a578415573e8bfc44b1862f7b949aa2e_@@@STAThreadPool@@SAJV_lambda_a578415573e8bfc44b1862f7b949aa2e_@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x180473884
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x180478B60 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$QueueTask@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@Z @ 0x180473A28 (--$QueueTask@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_a578415573e8bfc44b1862f7b949aa2e_::_lambda_a578415573e8bfc44b1862f7b949aa2e_ @ 0x180474248 (_lambda_a578415573e8bfc44b1862f7b949aa2e_--_lambda_a578415573e8bfc44b1862f7b949aa2e_.c)
 *     _lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x180474D58 (_lambda_5531723272e186a3bad0ce05c31ea7aa_--__lambda_5531723272e186a3bad0ce05c31ea7aa_.c)
 *     _lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_ @ 0x180474D80 (_lambda_a578415573e8bfc44b1862f7b949aa2e_--__lambda_a578415573e8bfc44b1862f7b949aa2e_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs,_lambda_a578415573e8bfc44b1862f7b949aa2e_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]
  SizeConversionViewInfo *v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( a2 )
    v3 = CMarshaledInterface::Marshal((__int64 *)&v9, (__int64)&GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_a578415573e8bfc44b1862f7b949aa2e_::_lambda_a578415573e8bfc44b1862f7b949aa2e_(v6, a1);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v7, (const struct AgileGitPtr *)&v9);
    v8 = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_5531723272e186a3bad0ce05c31ea7aa_>(v4, v6);
    lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_(v6);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v9);
  lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_(a1);
  return (unsigned int)v3;
}
