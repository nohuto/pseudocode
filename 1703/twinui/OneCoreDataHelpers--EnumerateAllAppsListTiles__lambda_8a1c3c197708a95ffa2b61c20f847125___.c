/*
 * XREFs of OneCoreDataHelpers::EnumerateAllAppsListTiles__lambda_8a1c3c197708a95ffa2b61c20f847125___ @ 0x18044B890
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x18044C720 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     OneCoreDataHelpers::EnumerateViews__lambda_b6cc30c4975333c38d62849d1f73b3bc___ @ 0x18044BAC0 (OneCoreDataHelpers--EnumerateViews__lambda_b6cc30c4975333c38d62849d1f73b3bc___.c)
 *     _lambda_31669f78604445d4588f0475026d2c35_::operator() @ 0x18044C614 (_lambda_31669f78604445d4588f0475026d2c35_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OneCoreDataHelpers::EnumerateAllAppsListTiles__lambda_8a1c3c197708a95ffa2b61c20f847125___(
        IVisualElementEnumerator *visualElementEnumerator,
        const SttExperienceManager::AddMessage::__l103::<lambda_8a1c3c197708a95ffa2b61c20f847125> *ItemCallback)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  _QWORD v8[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<ITileViewInformation> viewAllAppsInfo; // [rsp+60h] [rbp+20h] BYREF
  OneCoreDataHelpers::EnumerateAllAppsListTiles::__l2::<lambda_31669f78604445d4588f0475026d2c35> ViewCallback; // [rsp+70h] [rbp+30h] BYREF
  OneCoreDataHelpers::EnumerateAllAppsListTiles::__l18::<lambda_b6cc30c4975333c38d62849d1f73b3bc> v12; // [rsp+78h] [rbp+38h] BYREF

  viewAllAppsInfo.ptr_ = 0LL;
  v8[0] = 0x42A1E36DF44B2A5BLL;
  v8[1] = 0xCC1D45FD7315499FuLL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewAllAppsInfo);
  v4 = ((__int64 (__fastcall *)(IVisualElementEnumerator *, _QWORD *, Microsoft::WRL::ComPtr<ITileViewInformation> *))visualElementEnumerator->get_View)(
         visualElementEnumerator,
         v8,
         &viewAllAppsInfo);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ViewCallback.ItemCallback = ItemCallback;
    v4 = lambda_31669f78604445d4588f0475026d2c35_::operator()((ITileViewInformation *)&ViewCallback);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v12.ViewCallback = &ViewCallback;
      v4 = OneCoreDataHelpers::EnumerateViews__lambda_b6cc30c4975333c38d62849d1f73b3bc___(viewAllAppsInfo.ptr_, &v12);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 122;
    }
    else
    {
      v6 = 115;
    }
  }
  else
  {
    v6 = 101;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "internal\\shell\\inc\\onecoredatahelpers.h", v4);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewAllAppsInfo);
  return v5;
}
