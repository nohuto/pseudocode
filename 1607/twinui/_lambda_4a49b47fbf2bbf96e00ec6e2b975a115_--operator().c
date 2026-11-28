/*
 * XREFs of _lambda_4a49b47fbf2bbf96e00ec6e2b975a115_::operator() @ 0x18059D5C0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059DCA0 (-Run@-$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x1803C3AEC (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ.c)
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18059ED68 (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap.c)
 */

__int64 __fastcall lambda_4a49b47fbf2bbf96e00ec6e2b975a115_::operator()(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  struct ID2D1Bitmap1 **v4; // rsi
  const unsigned __int16 *v5; // rax
  int BitmapByPath; // eax
  __int64 result; // rax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = *(_QWORD *)(a1 + 32);
    v3 = *(_QWORD *)(v2 + 88);
    v4 = (struct ID2D1Bitmap1 **)(v2 + 80);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 80));
    v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    BitmapByPath = ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
                     (ImageLoaders::CDCompVisualImageLoader *)(*(_QWORD *)(a1 + 32) + 120LL),
                     v5,
                     (struct tagSIZE *)(*(_QWORD *)(a1 + 32) + 144LL),
                     v4);
    if ( BitmapByPath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x65,
        (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)BitmapByPath);
    result = std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x65,
             (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
             v8);
  }
  return result;
}
