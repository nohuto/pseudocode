/*
 * XREFs of ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x18039DD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18016D458 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18039E9DC (-SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@_N@Foundatio.c)
 *     ?MakeDssTokenFromPath@ClickNoteCommon@@SAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804AC454 (-MakeDssTokenFromPath@ClickNoteCommon@@SAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNote::GetScreenShotToken(ClickNote *this, wchar_t **token)
{
  int v4; // edi
  int v5; // eax
  unsigned int v6; // ebx
  HWND__ *v8; // r8
  int v9; // eax
  void *v10; // r8
  HRESULT v11; // r9d
  unsigned int v12; // edx
  wchar_t *pszStringData; // rbx
  HRESULT DssTokenFromPath; // eax
  wchar_t *cchStringData; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > screenshotOperation; // [rsp+28h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileToken; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  wchar_t screenshotPath[261]; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+280h] [rbp+178h]

  *(_QWORD *)screenshotPath = -2LL;
  *token = 0LL;
  if ( GetTempPathW(0x105u, &screenshotPath[4]) )
  {
    v5 = PathCchAppend(&screenshotPath[4], 0x105uLL, L"Screenshot.png");
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x203u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
      return v6;
    }
    fileToken._pszStringData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileToken);
    v9 = ClickNote::SaveScreenshotToFileAsync(
           (ClickNote *)((char *)this - 104),
           &screenshotPath[4],
           v8,
           (Windows::Foundation::IAsyncOperation<bool> **)&fileToken);
    v4 = v9;
    if ( v9 >= 0 )
    {
      pszStringData = fileToken._pszStringData;
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
             (Windows::Foundation::IAsyncOperation<bool> *)fileToken._pszStringData,
             8u,
             v10);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(wchar_t *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *))(*(_QWORD *)pszStringData + 64LL))(
               pszStringData,
               &screenshotOperation);
        if ( v4 >= 0 )
        {
          if ( LOBYTE(screenshotOperation.ptr_) )
          {
            fileToken._cchStringData = 0LL;
            fileToken._cchStringDataCapacity = 0LL;
            v18 = 0LL;
            DssTokenFromPath = ClickNoteCommon::MakeDssTokenFromPath(
                                 &screenshotPath[4],
                                 (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileToken._cchStringData);
            v4 = DssTokenFromPath;
            if ( DssTokenFromPath >= 0 )
            {
              cchStringData = (wchar_t *)fileToken._cchStringData;
              fileToken._cchStringData = 0LL;
              v18 = 0LL;
              fileToken._cchStringDataCapacity = 0LL;
              *token = cchStringData;
              v4 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x210u,
                "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
                DssTokenFromPath);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileToken._cchStringData);
          }
          else
          {
            v4 = -2147467259;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x20Cu,
              "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
              -2147467259);
          }
          goto LABEL_17;
        }
      }
      v11 = v4;
      v12 = 523;
    }
    else
    {
      v11 = v9;
      v12 = 519;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v12, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v11);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileToken);
    return (unsigned int)v4;
  }
  v4 = -2147467259;
  wil::details::in1diag3::Return_Hr(retaddr, 0x202u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", -2147467259);
  return (unsigned int)v4;
}
