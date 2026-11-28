/*
 * XREFs of ?Cleanup@JointResize@@AEAAXXZ @ 0x180066644
 * Callers:
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1800666B0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 *     ?OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z @ 0x1803DBAA0 (-OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterViewChanges@JointResize@@AEAAX_N@Z @ 0x180100D20 (-RegisterViewChanges@JointResize@@AEAAX_N@Z.c)
 */

void __fastcall JointResize::Cleanup(JointResize *this)
{
  JointResize::RegisterViewChanges(this, 0);
  *((_WORD *)this + 100) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((char *)this + 168);
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((char *)this + 176);
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 66) = -2;
  *((_BYTE *)this + 384) = 0;
}
