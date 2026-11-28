/*
 * XREFs of _lambda_6677f3d8435c461fb27a6599180d5e38_::operator() @ 0x1803CCF94
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_6677f3d8435c461fb27a6599180d5e38____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1803D3F50 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_6677f3d8435c461.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804E03B8 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6677f3d8435c461fb27a6599180d5e38_::operator()(
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> v8; // [rsp+40h] [rbp+8h] BYREF

  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)result->_wpAsyncInfo, &v8);
  v5 = CScreenShooter::TakeWindowScreenshotBlocking(
         GITSitePtr->ptr_,
         *(const wchar_t **)&result->_fAllowDismiss,
         *(HWND__ **)&result->_value);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a2 + 16) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x2FDu, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
    return (unsigned int)v5;
  }
}
