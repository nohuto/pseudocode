/*
 * XREFs of ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18053D068
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18053D4F0 (-Run@-$CTaskWrapper@V_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_f2f80eed96620f89d2d35c25cf898996_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z @ 0x18053D980 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_f2f80eed96620f89d2d35c25cf898996_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAudioFlyoutController>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, a2);
}
