/*
 * XREFs of ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800B0280
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A8B80 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A8B80 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x1800ACDF0 (-AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CDCompWindowThumbnail *__fastcall CDCompWindowThumbnail::`vector deleting destructor'(
        CDCompWindowThumbnail *this,
        char a2)
{
  void *v3; // rdx
  CSwitchThumbnailDeviceManager *v5; // rcx
  void (*v6)(void); // rax
  __int64 v7; // rcx

  v3 = (void *)*((_QWORD *)this + 74);
  *(_QWORD *)this = &CDCompWindowThumbnail::`vftable';
  *((_QWORD *)this + 2) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v3 )
  {
    v5 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 55);
    v6 = *(void (**)(void))(*(_QWORD *)v5 + 120LL);
    if ( (char *)v6 == (char *)CSwitchThumbnailDeviceManager::AddThumbnailToUnregister )
      CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(v5, v3);
    else
      v6();
    *((_QWORD *)this + 74) = 0LL;
  }
  v7 = *((_QWORD *)this + 76);
  if ( v7 )
  {
    *((_QWORD *)this + 76) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *((_DWORD *)this + 143) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
