/*
 * XREFs of ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x1803974E8
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18039762C (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1802F7814 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180392A0C (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 */

char __fastcall CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent(HSTRING *this)
{
  __int64 *v1; // r15
  char v3; // si
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v1 = (__int64 *)(this + 32);
  v3 = 1;
  if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              this + 32,
              &v8) < 0
    || (v4 = v8,
        WindowsDeleteString(this[195]),
        this[195] = 0LL,
        (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 48LL))(v4, (char *)this + 1560) < 0)
    || (int)Windows::Internal::String::Initialize(this + 196, &pszDefault, 0) < 0
    || WindowsIsStringEmpty(this[195]) )
  {
    v5 = *v1;
    WindowsDeleteString(this[195]);
    this[195] = 0LL;
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 88LL))(v5, (char *)this + 1560) < 0
      || (v6 = *v1,
          WindowsDeleteString(this[196]),
          this[196] = 0LL,
          (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 104LL))(v6, (char *)this + 1568) < 0)
      || WindowsIsStringEmpty(this[195])
      || WindowsIsStringEmpty(this[196]) )
    {
      v3 = 0;
    }
  }
  else
  {
    *((_BYTE *)this + 503) = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v3;
}
