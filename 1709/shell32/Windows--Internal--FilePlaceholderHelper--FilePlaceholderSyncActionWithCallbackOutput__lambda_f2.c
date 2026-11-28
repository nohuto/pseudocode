/*
 * XREFs of Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803D61F0
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803D6010 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionForObject__lambda_f26b0417c05.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803D5ECC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholde.c)
 *     ??0CNestableFilePlaceholderCallback@@QEAA@XZ @ 0x1803D651C (--0CNestableFilePlaceholderCallback@@QEAA@XZ.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D67E0 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D7B8C (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z @ 0x1803D7EFC (-RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x1803D8980 (-WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___(
        struct IUnknown *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  CNestableFilePlaceholderCallback *v7; // rax
  int v8; // ebx
  CNestableFilePlaceholderCallback *v10; // [rsp+40h] [rbp-20h] BYREF
  CNestableFilePlaceholderCallback *v11; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v11);
  v11 = 0LL;
  v7 = (CNestableFilePlaceholderCallback *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
  {
    v10 = CNestableFilePlaceholderCallback::CNestableFilePlaceholderCallback(v7);
    v8 = CNestableFilePlaceholderCallback::RuntimeClassInitialize(v10, a1);
    if ( v8 >= 0 )
    {
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)v10 + 17);
      v11 = v10;
      Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v10);
      v8 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v10);
    }
    if ( v8 >= 0 )
    {
      v8 = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)((char *)v11 + 8));
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, CNestableFilePlaceholderCallback *, _QWORD))(*(_QWORD *)*a4 + 56LL))(
               *a4,
               *((unsigned int *)a4 + 2),
               *((unsigned int *)a4 + 3),
               *((unsigned int *)a4 + 4),
               v11,
               a4[6]);
        if ( v8 >= 0 )
        {
          v8 = CNestableFilePlaceholderCallback::WaitOnComplete(
                 (CNestableFilePlaceholderCallback *)((char *)v11 + 8),
                 0xFFFFFFFF);
          if ( v8 >= 0 )
            v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFilePlaceholderCallback,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>>(
                   (__int64)v11,
                   &GUID_11de99d6_9d72_466e_b7dd_e7bf139b6379,
                   a3);
        }
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v11);
  return (unsigned int)v8;
}
