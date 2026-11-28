/*
 * XREFs of ??_ECFilePlaceholderCallbackCrashDetector@@UEAAPEAXI@Z @ 0x1803D2EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CFilePlaceholderCallbackCrashDetector *__fastcall CFilePlaceholderCallbackCrashDetector::`vector deleting destructor'(
        CFilePlaceholderCallbackCrashDetector *this,
        char a2)
{
  bool v2; // zf

  v2 = *((_BYTE *)this + 48) == 0;
  *(_QWORD *)this = &CFilePlaceholderCallbackCrashDetector::`vftable'{for `IFilePlaceholderCallback'};
  *((_QWORD *)this + 1) = &CFilePlaceholderDownloadCallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5), 2147549191LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
