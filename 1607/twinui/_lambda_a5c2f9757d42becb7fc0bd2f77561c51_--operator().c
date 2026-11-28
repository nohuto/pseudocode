/*
 * XREFs of _lambda_a5c2f9757d42becb7fc0bd2f77561c51_::operator() @ 0x18016CF44
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18016CED0 (-Run@-$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetAssociatedGlomCount@CApplicationManager@@UEAAJPEBGPEA_K@Z @ 0x18000DCC0 (-GetAssociatedGlomCount@CApplicationManager@@UEAAJPEBGPEA_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180076AA0 (-PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetApplicationId@CApplicationFrameWrapper@@UEAAJPEBGH@Z @ 0x1800BDD00 (-SetApplicationId@CApplicationFrameWrapper@@UEAAJPEBGH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a5c2f9757d42becb7fc0bd2f77561c51_::operator()(__int64 a1)
{
  CApplicationManager *v2; // rdi
  __int64 (__fastcall *v3)(CApplicationManager *, struct _GUID *, const struct _GUID *, void **); // rax
  const unsigned __int16 *v4; // rdx
  __int64 (__fastcall *v5)(CApplicationManager *, const unsigned __int16 *, unsigned __int64 *); // rax
  int AssociatedGlomCount; // eax
  unsigned int v7; // ecx
  const unsigned __int16 *v8; // rdx
  __int64 (__fastcall *v9)(CApplicationFrameWrapper *, const unsigned __int16 *); // rax
  __int64 v10; // r8
  CApplicationFrameWrapper *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CApplicationManager *v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = 0LL;
  if ( !*(_BYTE *)(a1 + 16) )
    goto LABEL_11;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v14 = 0LL;
  v2 = *(CApplicationManager **)(a1 + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  v3 = *(__int64 (__fastcall **)(CApplicationManager *, struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CApplicationManager::PrivateQueryService )
    CApplicationManager::PrivateQueryService(
      v2,
      (struct _GUID *)&SID_ImmersiveApplicationManagerPriv,
      &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
      (void **)&v14);
  else
    v3(
      v2,
      (struct _GUID *)&SID_ImmersiveApplicationManagerPriv,
      &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
      (void **)&v14);
  v4 = *(const unsigned __int16 **)(*(_QWORD *)a1 + 152LL);
  v5 = *(__int64 (__fastcall **)(CApplicationManager *, const unsigned __int16 *, unsigned __int64 *))(*(_QWORD *)v14 + 176LL);
  if ( v5 == CApplicationManager::GetAssociatedGlomCount )
    AssociatedGlomCount = CApplicationManager::GetAssociatedGlomCount(v14, v4, &v15);
  else
    AssociatedGlomCount = v5(v14, v4, &v15);
  if ( AssociatedGlomCount < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF2,
      (__int64)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)(unsigned int)AssociatedGlomCount);
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  v7 = 1;
  if ( v15 != 1 )
LABEL_11:
    v7 = 0;
  v8 = *(const unsigned __int16 **)(*(_QWORD *)a1 + 152LL);
  v9 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, const unsigned __int16 *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL)
                                                                                      + 72LL);
  v10 = v7;
  v11 = *(CApplicationFrameWrapper **)(*(_QWORD *)a1 + 72LL);
  if ( v9 == CApplicationFrameWrapper::SetApplicationId )
    return CApplicationFrameWrapper::SetApplicationId(v11, v8);
  else
    return ((__int64 (__fastcall *)(CApplicationFrameWrapper *, const unsigned __int16 *, __int64))v9)(v11, v8, v10);
}
