/*
 * XREFs of ??_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z @ 0x1803C5250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008AD30 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CFilePlaceholderDownloadCallback *__fastcall CFilePlaceholderDownloadCallback::`scalar deleting destructor'(
        CFilePlaceholderDownloadCallback *this,
        void *a2)
{
  char v3; // di
  __int64 v4; // rcx
  wil::details *v5; // rcx

  v3 = (char)a2;
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (wil::details *)*((_QWORD *)this + 8);
  if ( v5 )
    wil::details::CloseHandle(v5, a2);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 5);
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
