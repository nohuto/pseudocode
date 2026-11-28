/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_f2f80eed96620f89d2d35c25cf898996_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z @ 0x18053D980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18053D068 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

void __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_f2f80eed96620f89d2d35c25cf898996_,0>,wistd::details::function_allocator<wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // [rsp+20h] [rbp-18h]
  void *v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *((_DWORD *)a2 + 2) )
  {
    v3 = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(a1 + 8), &v3) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v3 + 24LL))(
        v3,
        1LL,
        (unsigned int)((_DWORD)v2 != 0) + 3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
}
