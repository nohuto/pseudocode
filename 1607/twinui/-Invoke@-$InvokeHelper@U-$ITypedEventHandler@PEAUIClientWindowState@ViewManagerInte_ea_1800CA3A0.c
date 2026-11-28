/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_b01673c230226fa856be822f5d8568f7_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@6789Windows@@@Z @ 0x1800CA3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewReadinessChanged@CImmersiveApp@@UEAAJPEAUITaskWindow@@_N@Z @ 0x180098D20 (-OnViewReadinessChanged@CImmersiveApp@@UEAAJPEAUITaskWindow@@_N@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CA4C4 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18028B274 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_b01673c230226fa856be822f5d8568f7_,2>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  _BOOL8 v6; // r8
  __int64 v7; // rax
  CImmersiveApp *v8; // rcx
  struct ITaskWindow *v9; // rdx
  __int64 (__fastcall *v10)(CImmersiveApp *, struct ITaskWindow *, bool); // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  v13 = 0LL;
  Microsoft::WRL::WeakRef::As<IInspectable>(a1 + 24, &v13);
  if ( v13 )
  {
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, &v12) >= 0 )
    {
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v7 = *(_QWORD *)(a1 + 16);
      v8 = *(CImmersiveApp **)(v7 + 136);
      if ( v8 )
      {
        v9 = (struct ITaskWindow *)(v7 + 8);
        LOBYTE(v6) = v12 != 0;
        if ( !v7 )
          v9 = 0LL;
        v10 = *(__int64 (__fastcall **)(CImmersiveApp *, struct ITaskWindow *, bool))(*(_QWORD *)v8 + 512LL);
        if ( v10 == CImmersiveApp::OnViewReadinessChanged )
          CImmersiveApp::OnViewReadinessChanged(v8, v9, v6);
        else
          v10(v8, v9, v6);
      }
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13);
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13);
    v4 = -2147023728;
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(2147943568LL);
  }
  return v4;
}
