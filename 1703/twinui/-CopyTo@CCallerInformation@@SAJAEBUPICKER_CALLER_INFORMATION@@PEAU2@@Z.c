/*
 * XREFs of ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1803A7C60
 * Callers:
 *     ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x1803A8740 (-GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z @ 0x1803AB038 (-s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::CopyTo(const PICKER_CALLER_INFORMATION *from, PICKER_CALLER_INFORMATION *pTo)
{
  HRESULT v4; // esi
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszPackageFullName, &pTo->pszPackageFullName);
  if ( v4 < 0 )
  {
    v5 = 262;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v5, "internal\\onecoreuapshell\\inc\\Picker.h", v4);
    return (unsigned int)v4;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszPackageFamilyName, &pTo->pszPackageFamilyName);
  if ( v4 < 0 )
  {
    v5 = 263;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszSQMPackageName, &pTo->pszSQMPackageName);
  if ( v4 < 0 )
  {
    v5 = 264;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszAppId, &pTo->pszAppId);
  if ( v4 < 0 )
  {
    v5 = 265;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszAppUserModelId, &pTo->pszAppUserModelId);
  if ( v4 < 0 )
  {
    v5 = 266;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszProcessImageName, &pTo->pszProcessImageName);
  if ( v4 < 0 )
  {
    v5 = 267;
    goto LABEL_3;
  }
  pTo->userContextToken = from->userContextToken;
  return 0LL;
}
