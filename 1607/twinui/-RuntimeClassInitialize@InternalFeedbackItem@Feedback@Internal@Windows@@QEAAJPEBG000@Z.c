/*
 * XREFs of ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z @ 0x18038A714
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x180383FE4 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAG.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180032FC4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackItem::RuntimeClassInitialize(
        HSTRING *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned __int16 *a5)
{
  __int64 v5; // rbx
  __int64 v7; // r8
  HRESULT v10; // eax
  unsigned __int32 v11; // edi
  __int64 v12; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  HRESULT v16; // eax
  unsigned __int32 v17; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(this + 7, a2, v7);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 24LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(this + 8, a3, v14);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 25LL;
    goto LABEL_5;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( a4[v15] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(this + 9, a4, v15);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 26LL;
    goto LABEL_5;
  }
  do
    ++v5;
  while ( a5[v5] );
  v16 = Microsoft::WRL::Wrappers::HString::Set(this + 10, (const WCHAR *)a5, v5);
  v17 = v16;
  if ( v16 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B,
    (__int64)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
    (const char *)(unsigned int)v16);
  return v17;
}
