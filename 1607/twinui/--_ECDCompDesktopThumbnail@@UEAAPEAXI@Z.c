/*
 * XREFs of ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x180344E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A8B80 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CDCompDesktopThumbnail *__fastcall CDCompDesktopThumbnail::`vector deleting destructor'(
        CDCompDesktopThumbnail *this,
        char a2)
{
  __int64 v3; // rdx

  v3 = *((_QWORD *)this + 73);
  *(_QWORD *)this = &CDCompDesktopThumbnail::`vftable';
  *((_QWORD *)this + 2) = &CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &CDCompDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 55) + 120LL))(*((_QWORD *)this + 55));
    *((_QWORD *)this + 73) = 0LL;
  }
  *((_DWORD *)this + 143) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
