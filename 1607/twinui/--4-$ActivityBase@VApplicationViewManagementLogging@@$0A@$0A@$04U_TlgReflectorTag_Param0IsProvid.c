/*
 * XREFs of ??4?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18008C040
 * Callers:
 *     ??0RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@AEBV012@@Z @ 0x180085BE0 (--0RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@AEBV01.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@AEBV_lambda_edabc7bfffa072f6dcb0170080417172_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@@12@AEBV_lambda_edabc7bfffa072f6dcb0170080417172_@@@Z @ 0x180086440 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@AEBV_lambda_ed.c)
 *     ??$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@Z @ 0x1800872FC (--$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_f.c)
 *     ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z @ 0x18008A330 (-SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18008C4C4 (--1-$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // r14
  __int64 v11; // rcx
  char v12; // al
  volatile signed __int32 *v13; // rcx
  _DWORD *v14; // rax
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // rax
  _QWORD *v17; // rcx
  char *v18; // rdi
  char *v19; // rbp
  char *v20; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 32) )
  {
    v4 = a1 + 8;
    if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (__int64)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL);
    v5 = *(_QWORD **)v4;
    *(_DWORD *)(v4 + 24) = 0;
    if ( *v5 )
    {
      while ( **(_QWORD **)v4 != v4 )
      {
        v17 = (_QWORD *)(**(_QWORD **)v4 + 16LL);
        *(_QWORD *)v4 = v17;
        if ( !*v17 )
          goto LABEL_7;
      }
      **(_QWORD **)v4 = *(_QWORD *)(v4 + 16);
    }
LABEL_7:
    *(_QWORD *)v4 = 0LL;
  }
  if ( *(_QWORD *)(a2 + 304) )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    v6 = *(volatile signed __int32 **)(a1 + 304);
    if ( v6 )
    {
      if ( _InterlockedExchangeAdd(v6, 0xFFFFFFFF) == 1 )
      {
        v18 = *(char **)(a1 + 304);
        if ( v18 )
        {
          wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v18 + 8);
          operator delete(v18);
        }
      }
      *(_QWORD *)(a1 + 304) = 0LL;
    }
    v7 = *(volatile signed __int32 **)(a2 + 304);
    *(_QWORD *)(a1 + 304) = v7;
    if ( v7 )
      _InterlockedIncrement(v7);
  }
  else
  {
    v9 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *v9 = 1;
      v9[2] = 0;
      *((_BYTE *)v9 + 12) = 0;
      v9[2] = *(_DWORD *)(a2 + 56);
      *((_BYTE *)v9 + 12) = *(_BYTE *)(a2 + 60);
      *((_OWORD *)v9 + 1) = *(_OWORD *)(a2 + 64);
      *((_OWORD *)v9 + 2) = *(_OWORD *)(a2 + 80);
      *(_DWORD *)(a2 + 56) = 0;
      *(_BYTE *)(a2 + 60) = 0;
      memset_0(v9 + 12, 0, 0x20uLL);
      v11 = *((_QWORD *)v10 + 8);
      v10[12] = *(_DWORD *)(a2 + 96);
      *((_QWORD *)v10 + 7) = *(_QWORD *)(a2 + 104);
      *((_QWORD *)v10 + 8) = *(_QWORD *)(a2 + 112);
      v12 = *(_BYTE *)(a2 + 120);
      *(_QWORD *)(a2 + 112) = v11;
      LOBYTE(v11) = *((_BYTE *)v10 + 72);
      *((_BYTE *)v10 + 72) = v12;
      *(_BYTE *)(a2 + 120) = v11;
      v10[20] = *(_DWORD *)(a2 + 128);
      v10[21] = *(_DWORD *)(a2 + 132);
      *(_OWORD *)(v10 + 22) = *(_OWORD *)(a2 + 136);
      *(_OWORD *)(v10 + 26) = *(_OWORD *)(a2 + 152);
      *(_OWORD *)(v10 + 30) = *(_OWORD *)(a2 + 168);
      *(_OWORD *)(v10 + 34) = *(_OWORD *)(a2 + 184);
      *(_OWORD *)(v10 + 38) = *(_OWORD *)(a2 + 200);
      *(_OWORD *)(v10 + 42) = *(_OWORD *)(a2 + 216);
      *(_OWORD *)(v10 + 46) = *(_OWORD *)(a2 + 232);
      *(_OWORD *)(v10 + 50) = *(_OWORD *)(a2 + 248);
      *(_OWORD *)(v10 + 54) = *(_OWORD *)(a2 + 264);
      *((_QWORD *)v10 + 29) = *(_QWORD *)(a2 + 280);
      *((_QWORD *)v10 + 30) = *(_QWORD *)(a2 + 288);
      *(_QWORD *)(a2 + 280) = 0LL;
      *(_QWORD *)(a2 + 288) = 0LL;
      *((_QWORD *)v10 + 31) = 0LL;
      v13 = *(volatile signed __int32 **)(a1 + 304);
      if ( v13 )
      {
        if ( _InterlockedExchangeAdd(v13, 0xFFFFFFFF) == 1 )
        {
          v19 = *(char **)(a1 + 304);
          if ( v19 )
          {
            wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v19 + 8);
            operator delete(v19);
          }
        }
        *(_QWORD *)(a1 + 304) = 0LL;
      }
      *(_QWORD *)(a1 + 304) = v10;
      if ( v10 )
        v14 = v10 + 2;
      else
        v14 = 0LL;
      *(_QWORD *)(a1 + 48) = v14;
      v15 = *(volatile signed __int32 **)(a2 + 304);
      if ( v15 )
      {
        if ( _InterlockedExchangeAdd(v15, 0xFFFFFFFF) == 1 )
        {
          v20 = *(char **)(a2 + 304);
          if ( v20 )
          {
            wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v20 + 8);
            operator delete(v20);
          }
        }
        *(_QWORD *)(a2 + 304) = 0LL;
      }
      v16 = *(volatile signed __int32 **)(a1 + 304);
      *(_QWORD *)(a2 + 304) = v16;
      if ( v16 )
        _InterlockedIncrement(v16);
      *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 48) + 40LL;
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 40LL;
  return a1;
}
