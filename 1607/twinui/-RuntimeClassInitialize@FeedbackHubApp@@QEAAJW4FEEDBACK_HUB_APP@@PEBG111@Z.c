/*
 * XREFs of ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x180388F30
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180386A68 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$NativeString@V.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$CBGAEAY00$$CBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAY00$$CBG22AEAPEBG@Z @ 0x180386C00 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$C.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x180389840 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Det.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180032FC4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FeedbackHubApp::RuntimeClassInitialize(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  HRESULT v11; // eax
  unsigned __int32 v12; // edi
  __int64 v13; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = -1LL;
  *(_DWORD *)(a1 + 16) = a2;
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  v11 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 24), a3, v8);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 34LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackhubapp.h",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( a4[v15] );
  v11 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 32), a4, v15);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 35LL;
    goto LABEL_5;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( a5[v16] );
  v11 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 40), (const WCHAR *)a5, v16);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 36LL;
    goto LABEL_5;
  }
  do
    ++v6;
  while ( a6[v6] );
  v17 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 48), (const WCHAR *)a6, v6);
  v18 = v17;
  if ( v17 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25,
    (__int64)"shell\\twinui\\feedback\\lib\\feedbackhubapp.h",
    (const char *)(unsigned int)v17);
  return v18;
}
