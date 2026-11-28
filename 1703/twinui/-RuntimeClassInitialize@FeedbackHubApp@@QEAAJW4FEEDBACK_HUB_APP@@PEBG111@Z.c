/*
 * XREFs of ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x180288080
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180285CF0 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$NativeString@V.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$CBGAEAY00$$CBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAY00$$CBG22AEAPEBG@Z @ 0x180285E58 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$C.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x1802889CC (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Det.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180013DC0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FeedbackHubApp::RuntimeClassInitialize(
        FeedbackHubApp *this,
        FEEDBACK_HUB_APP eType,
        const wchar_t *pszName,
        const wchar_t *pszAppId,
        wchar_t *pszVersion,
        wchar_t *pszExeName)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  int v11; // edi
  unsigned int v12; // edx
  __int64 v14; // r8
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = -1LL;
  this->appType = eType;
  v8 = -1LL;
  do
    ++v8;
  while ( pszName[v8] );
  v11 = Microsoft::WRL::Wrappers::HString::Set(&this->displayName, pszName, v8);
  if ( v11 < 0 )
  {
    v12 = 34;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v12, "shell\\twinui\\feedback\\lib\\feedbackhubapp.h", v11);
    return (unsigned int)v11;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( pszAppId[v14] );
  v11 = Microsoft::WRL::Wrappers::HString::Set(&this->appId, pszAppId, v14);
  if ( v11 < 0 )
  {
    v12 = 35;
    goto LABEL_5;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( pszVersion[v15] );
  v11 = Microsoft::WRL::Wrappers::HString::Set(&this->appVersion, pszVersion, v15);
  if ( v11 < 0 )
  {
    v12 = 36;
    goto LABEL_5;
  }
  do
    ++v6;
  while ( pszExeName[v6] );
  v16 = Microsoft::WRL::Wrappers::HString::Set(&this->exeName, pszExeName, v6);
  v17 = v16;
  if ( v16 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x25u, "shell\\twinui\\feedback\\lib\\feedbackhubapp.h", v16);
  return v17;
}
