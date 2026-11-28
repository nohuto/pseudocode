/*
 * XREFs of ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1804EC060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x1804EB028 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x1804EBEA8 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::StartNewConnection(ProjectCharmSession *this, const unsigned __int16 *a2)
{
  __int64 v4; // rbx
  int v5; // ebx
  struct IMiracastConnection *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x14u, (__int64)&WPP_01c2fa9b0da437bf044fec101af14541_Traceguids, a2);
  }
  (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)this + 104LL))(this);
  v7 = 0LL;
  v4 = *((_QWORD *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, struct IMiracastConnection **))(*(_QWORD *)v4 + 72LL))(
         v4,
         a2,
         0LL,
         &v7);
  if ( v5 >= 0 )
  {
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
    v5 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
           v7,
           *((struct IMiracastConnection **)this + 22),
           (struct IMiracastConnectionEventHwndForwarder **)this + 23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
