/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x18002CE78
 * Callers:
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x18002C698 (--1CSplashScreenUIController@@UEAA@XZ.c)
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x1801F3C10 (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 *     _CSplashScreenUIController::_CSplashScreenUIController_::_1_::dtor$1 @ 0x1801F3C80 (_CSplashScreenUIController--_CSplashScreenUIController_--_1_--dtor$1.c)
 *     ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x180283210 (--_ECActivationErrorPopupHost@@UEAAPEAXI@Z.c)
 *     ??_ECSTARequiringThreadRefTaker@@UEAAPEAXI@Z @ 0x180283250 (--_ECSTARequiringThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CJumpViewContextMenuWrapper@@UEAA@XZ @ 0x1803E5994 (--1CJumpViewContextMenuWrapper@@UEAA@XZ.c)
 *     _CFileUpdateResult::CFileUpdateResult_::_1_::dtor$0 @ 0x18046EB63 (_CFileUpdateResult--CFileUpdateResult_--_1_--dtor$0.c)
 *     ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x18046EBB0 (--_ECFileUpdateResult@@UEAAPEAXI@Z.c)
 *     _CFileUpdateResult::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18046EC0C (_CFileUpdateResult--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$1 @ 0x18051AFFD (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$1.c)
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x18051B048 (--1CSplashScreenEvents@@EEAA@XZ.c)
 *     _CSplashScreenEvents::_CSplashScreenEvents_::_1_::dtor$1 @ 0x18051B11C (_CSplashScreenEvents--_CSplashScreenEvents_--_1_--dtor$1.c)
 *     ??_GCStorageLibraryUI@@UEAAPEAXI@Z @ 0x180521360 (--_GCStorageLibraryUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
