/*
 * XREFs of ?RuntimeClassInitialize@KeyboardExperienceClientAdapter@@QEAAJXZ @ 0x18041C258
 * Callers:
 *     ??$MakeAndInitialize@VKeyboardExperienceClientAdapter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVKeyboardExperienceClientAdapter@@@Z @ 0x180419FE0 (--$MakeAndInitialize@VKeyboardExperienceClientAdapter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVKeyb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??$MakeAndInitialize@VMessageProxyReconnectAdapter@@V1@AEBU_GUID@@AEAY0BAE@GQEAVKeyboardExperienceClientAdapter@@@Details@WRL@Microsoft@@YAJPEAPEAVMessageProxyReconnectAdapter@@AEBU_GUID@@AEAY0BAE@G$$QEBQEAVKeyboardExperienceClientAdapter@@@Z @ 0x18041BE44 (--$MakeAndInitialize@VMessageProxyReconnectAdapter@@V1@AEBU_GUID@@AEAY0BAE@GQEAVKeyboardExperien.c)
 *     ?GetDesktopUniqueName@@YAXPEBGPEAGK@Z @ 0x1805A5D50 (-GetDesktopUniqueName@@YAXPEBGPEAGK@Z.c)
 */

__int64 __fastcall KeyboardExperienceClientAdapter::RuntimeClassInitialize(KeyboardExperienceClientAdapter *this)
{
  unsigned int v2; // r8d
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  GetDesktopUniqueName(L"RemoteKeyboardExperienceClient", Buffer, v2);
  *(_QWORD *)v6 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<MessageProxyReconnectAdapter,MessageProxyReconnectAdapter,_GUID const &,unsigned short (&)[260],KeyboardExperienceClientAdapter * const>(
         (MessageProxyReconnectAdapter **)this + 3,
         &GUID_399096d1_d1c8_44cc_a954_ba1d6f0410e1,
         Buffer,
         (struct IMessageProxyReconnectAdapterOwner **)v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x26,
    (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\keyboardexperienceclientadapter.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
