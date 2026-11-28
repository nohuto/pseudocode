/*
 * XREFs of ?HStringToCoTaskMemString@FeedbackHubApp@@AEAAJAEAVHString@Wrappers@WRL@Microsoft@@PEAPEAG@Z @ 0x1802872F0
 * Callers:
 *     ?GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180286890 (-GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180286A40 (-GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180286F60 (-GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180286F70 (-GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180287210 (-GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall FeedbackHubApp::HStringToCoTaskMemString(
        FeedbackHubApp *this,
        Microsoft::WRL::Wrappers::HString *hstr,
        wchar_t **result)
{
  const wchar_t *StringRawBuffer; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > temp; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *result = 0LL;
  memset(&temp, 0, sizeof(temp));
  StringRawBuffer = WindowsGetStringRawBuffer(hstr->hstr_, 0LL);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &temp,
         StringRawBuffer,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pszStringData = temp._pszStringData;
    memset(&temp, 0, sizeof(temp));
    v6 = 0;
    *result = pszStringData;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x50u, "shell\\twinui\\feedback\\lib\\feedbackhubapp.h", v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&temp);
  return v6;
}
