/*
 * XREFs of ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_45139b4bf3b6a5576662502842247364_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_45139b4bf3b6a5576662502842247364_@@@Z @ 0x180462B58
 * Callers:
 *     ??$FilePlaceholderSyncAction@V_lambda_45139b4bf3b6a5576662502842247364_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBV_lambda_45139b4bf3b6a5576662502842247364_@@@Z @ 0x180462AC8 (--$FilePlaceholderSyncAction@V_lambda_45139b4bf3b6a5576662502842247364_@@@FilePlaceholderHelper@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@@012@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18040D080 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderC_ea_18040D080.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x18040DC20 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@UIFilePlaceholderOperationOutput@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18040DC84 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIFilePla.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18040E4D4 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x18040F190 (-WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z.c)
 *     _lambda_45139b4bf3b6a5576662502842247364_::operator() @ 0x180462E38 (_lambda_45139b4bf3b6a5576662502842247364_--operator().c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput<_lambda_45139b4bf3b6a5576662502842247364_>(
        struct IUnknown *a1,
        __int64 a2,
        HANDLE **a3,
        __int64 a4)
{
  int CanCastTo; // ebx
  const GUID *v7; // rcx
  HANDLE *v8; // rcx
  struct IUnknown *v10; // [rsp+20h] [rbp-38h] BYREF
  HANDLE *v11; // [rsp+28h] [rbp-30h] BYREF

  v10 = a1;
  *a3 = 0LL;
  v11 = 0LL;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                (CNestableFilePlaceholderCallback **)&v11,
                &v10);
  if ( CanCastTo >= 0 )
  {
    CanCastTo = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)(v11 + 1));
    if ( CanCastTo >= 0 )
    {
      CanCastTo = lambda_45139b4bf3b6a5576662502842247364_::operator()(a4, v11);
      if ( CanCastTo >= 0 )
      {
        CanCastTo = CNestableFilePlaceholderCallback::WaitOnComplete(v11 + 1, 0xEA60u);
        if ( CanCastTo >= 0 )
        {
          *a3 = 0LL;
          if ( InlineIsEqualGUID(&GUID_11de99d6_9d72_466e_b7dd_e7bf139b6379, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            v8 = v11;
            *a3 = v11;
            (*((void (__fastcall **)(HANDLE *))*v8 + 1))(v8);
            CanCastTo = 0;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderOperationOutput,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                          (__int64)v11,
                          v7);
            if ( CanCastTo >= 0 )
              (*((void (__fastcall **)(HANDLE *))**a3 + 1))(*a3);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease((__int64 *)&v11);
  return (unsigned int)CanCastTo;
}
