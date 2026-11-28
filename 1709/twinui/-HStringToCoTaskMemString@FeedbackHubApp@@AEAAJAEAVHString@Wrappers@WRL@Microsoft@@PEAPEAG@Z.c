/*
 * XREFs of ?HStringToCoTaskMemString@FeedbackHubApp@@AEAAJAEAVHString@Wrappers@WRL@Microsoft@@PEAPEAG@Z @ 0x18026C720
 * Callers:
 *     ?GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18026BC50 (-GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18026BE60 (-GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18026C380 (-GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18026C390 (-GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18026C640 (-GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
