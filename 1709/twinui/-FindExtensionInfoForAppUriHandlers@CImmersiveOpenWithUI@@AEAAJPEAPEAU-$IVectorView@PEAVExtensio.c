/*
 * XREFs of ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18027A584
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180280F9C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_877f9092c8f810488dbf193b420552e4___ @ 0x1800F7C14 (Windows--Internal--ComTaskPool--QueueTask__lambda_877f9092c8f810488dbf193b420552e4___.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers(
        CImmersiveOpenWithUI *this,
        Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> **extensions,
        unsigned int a3)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers::__l2::<lambda_877f9092c8f810488dbf193b420552e4> v6; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  HRESULT hrLamda; // [rsp+50h] [rbp+8h] BYREF
  Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> **v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = extensions;
  *extensions = 0LL;
  v6.hrLamda = &hrLamda;
  hrLamda = -2147023741;
  v6.extensions = &v9;
  v6.__this = this;
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_877f9092c8f810488dbf193b420552e4___(
         (Windows::Internal::TaskApartment)this,
         (Windows::Internal::TaskOptions)extensions,
         a3,
         &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = hrLamda;
    if ( hrLamda == -2147023741 )
      return 2147943555LL;
    if ( hrLamda < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xBD9u,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        hrLamda);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xBD4u,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v3);
  }
  return v4;
}
