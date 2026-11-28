/*
 * XREFs of ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_f26b0417c056da45118334f612bd905b_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_f26b0417c056da45118334f612bd905b_@@@Z @ 0x18040CCF0
 * Callers:
 *     ??$FilePlaceholderSyncActionForObject@V_lambda_f26b0417c056da45118334f612bd905b_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBU_GUID@@PEAPEAXAEBV_lambda_f26b0417c056da45118334f612bd905b_@@@Z @ 0x18040CC1C (--$FilePlaceholderSyncActionForObject@V_lambda_f26b0417c056da45118334f612bd905b_@@@FilePlacehold.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@@012@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18040D080 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderC_ea_18040D080.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x18040DC20 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@UIFilePlaceholderOperationOutput@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18040DC84 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIFilePla.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18040E4D4 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x18040F190 (-WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput<_lambda_f26b0417c056da45118334f612bd905b_>(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int CanCastTo; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF

  v11 = a1;
  *a3 = 0LL;
  v12 = 0LL;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                &v12,
                &v11);
  if ( CanCastTo >= 0 )
  {
    CanCastTo = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)(v12 + 8));
    if ( CanCastTo >= 0 )
    {
      CanCastTo = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)*a4 + 56LL))(
                    *a4,
                    *((unsigned int *)a4 + 2),
                    *((unsigned int *)a4 + 3),
                    *((unsigned int *)a4 + 4),
                    v12,
                    a4[6]);
      if ( CanCastTo >= 0 )
      {
        CanCastTo = CNestableFilePlaceholderCallback::WaitOnComplete((CNestableFilePlaceholderCallback *)(v12 + 8), a2);
        if ( CanCastTo >= 0 )
        {
          *a3 = 0LL;
          if ( InlineIsEqualGUID(&GUID_11de99d6_9d72_466e_b7dd_e7bf139b6379, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            v9 = v12;
            *a3 = v12;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
            CanCastTo = 0;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderOperationOutput,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                          v12,
                          v8,
                          a3);
            if ( CanCastTo >= 0 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v12);
  return (unsigned int)CanCastTo;
}
