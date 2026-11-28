/*
 * XREFs of Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803D2960
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803D2788 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionForObject__lambda_f26b0417c05.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803D2C54 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Det.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D3020 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@UIFilePlaceholderOperationOutput@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D3278 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803D3278.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D439C (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x1803D51F0 (-WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int CanCastTo; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v10 = a1;
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v11);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                &v11,
                &v10);
  if ( CanCastTo >= 0 )
  {
    CanCastTo = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)(v11 + 8));
    if ( CanCastTo >= 0 )
    {
      CanCastTo = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)*a4 + 56LL))(
                    *a4,
                    *((unsigned int *)a4 + 2),
                    *((unsigned int *)a4 + 3),
                    *((unsigned int *)a4 + 4),
                    v11,
                    a4[6]);
      if ( CanCastTo >= 0 )
      {
        CanCastTo = CNestableFilePlaceholderCallback::WaitOnComplete(
                      (CNestableFilePlaceholderCallback *)(v11 + 8),
                      0xFFFFFFFF);
        if ( CanCastTo >= 0 )
        {
          *a3 = 0LL;
          if ( InlineIsEqualGUID(&GUID_11de99d6_9d72_466e_b7dd_e7bf139b6379, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            v8 = v11;
            *a3 = v11;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
            CanCastTo = 0;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderOperationOutput,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                          v11,
                          v7,
                          a3);
            if ( CanCastTo >= 0 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v11);
  return (unsigned int)CanCastTo;
}
