/*
 * XREFs of ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1803F8C68
 * Callers:
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x1803FCC78 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803FEC34 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateActionString(
        const wchar_t *contentId,
        const wchar_t *actionPath,
        const wchar_t *itemPath,
        HSTRING__ **actionString)
{
  HRESULT String; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned __int64 cchStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > actionData; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *actionString = 0LL;
  memset(&actionData, 0, sizeof(actionData));
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &actionData,
             L"cId=%s&path=%s&item=%s",
             contentId,
             actionPath,
             itemPath);
  v6 = String;
  if ( String >= 0 )
  {
    cchStringData = actionData._cchStringData;
    if ( actionData._cchStringData == -1LL )
    {
      if ( actionData._pszStringData )
      {
        do
          ++cchStringData;
        while ( actionData._pszStringData[cchStringData] );
      }
      else
      {
        cchStringData = 0LL;
      }
      actionData._cchStringData = cchStringData;
    }
    String = WindowsCreateString(actionData._pszStringData, cchStringData, actionString);
    v6 = String;
    if ( String >= 0 )
    {
      v6 = 0;
      goto LABEL_13;
    }
    v7 = 108;
  }
  else
  {
    v7 = 107;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    String);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&actionData);
  return v6;
}
