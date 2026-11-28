/*
 * XREFs of ?ViewDestroyed@ViewWrapperBase@@UEAAXXZ @ 0x18011CA30
 * Callers:
 *     ?ViewDestroyed@ViewEventDispatcher@@QEAAXI@Z @ 0x180121330 (-ViewDestroyed@ViewEventDispatcher@@QEAAXI@Z.c)
 * Callees:
 *     ?BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z @ 0x18004C820 (-BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?v_OnViewDestroyed@LegacyViewWrapper@@EEAAXXZ @ 0x1800CB400 (-v_OnViewDestroyed@LegacyViewWrapper@@EEAAXXZ.c)
 *     ?NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@Z @ 0x18011E934 (-NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@.c)
 *     ??$ViewWrapperDestroyed@AEAIPEBGPEBG@ViewManagerInteropTraceLogging@@SAXAEAI$$QEAPEBG1@Z @ 0x18018E544 (--$ViewWrapperDestroyed@AEAIPEBGPEBG@ViewManagerInteropTraceLogging@@SAXAEAI$$QEAPEBG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewWrapperBase::ViewDestroyed(ViewWrapperBase *this)
{
  __int64 v2; // rdx
  void (__fastcall *v3)(RTL_SRWLOCK *, char); // rax
  void (__fastcall *v4)(LegacyViewWrapper *); // rax
  LegacyViewWrapper *v5; // rcx
  __int64 v6; // rdx
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp+8h] BYREF
  PCWSTR v8; // [rsp+48h] [rbp+10h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 15), 0LL);
  v8 = WindowsGetStringRawBuffer(*((HSTRING *)this + 14), 0LL);
  ViewManagerInteropTraceLogging::ViewWrapperDestroyed<unsigned int &,unsigned short const *,unsigned short const *>(
    (char *)this + 108,
    &v8,
    &StringRawBuffer);
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 120LL))((char *)this - 8) )
  {
    v3 = *(void (__fastcall **)(RTL_SRWLOCK *, char))(*(_QWORD *)this + 272LL);
    LOBYTE(v2) = 1;
    if ( v3 == ViewWrapperBase::BackRequestComplete )
      ViewWrapperBase::BackRequestComplete((RTL_SRWLOCK *)this, 1);
    else
      v3((RTL_SRWLOCK *)this, v2);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  StringRawBuffer = (PCWSTR)((char *)this + 136);
  v4 = *(void (__fastcall **)(LegacyViewWrapper *))(*((_QWORD *)this - 1) + 192LL);
  v5 = (ViewWrapperBase *)((char *)this - 8);
  if ( v4 == LegacyViewWrapper::v_OnViewDestroyed )
    LegacyViewWrapper::v_OnViewDestroyed(v5);
  else
    v4(v5);
  v6 = *((_QWORD *)this + 26);
  if ( v6 )
    ViewWrapperBase::NotifyGlobalComponentsForWindowStateChange((char *)this - 8, v6, 1LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 19);
  if ( this != (ViewWrapperBase *)-136LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 17);
}
