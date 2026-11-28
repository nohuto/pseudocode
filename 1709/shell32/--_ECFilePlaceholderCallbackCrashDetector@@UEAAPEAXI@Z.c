/*
 * XREFs of ??_ECFilePlaceholderCallbackCrashDetector@@UEAAPEAXI@Z @ 0x1803D66C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CFilePlaceholderCallbackCrashDetector *__fastcall CFilePlaceholderCallbackCrashDetector::`vector deleting destructor'(
        CFilePlaceholderCallbackCrashDetector *this,
        char a2)
{
  bool v2; // zf

  v2 = *((_BYTE *)this + 64) == 0;
  *(_QWORD *)this = &CFilePlaceholderCallbackCrashDetector::`vftable'{for `IFilePlaceholderCallback'};
  *((_QWORD *)this + 1) = &CFilePlaceholderDownloadCallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 40LL))(*((_QWORD *)this + 7), 2147549191LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 5);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
