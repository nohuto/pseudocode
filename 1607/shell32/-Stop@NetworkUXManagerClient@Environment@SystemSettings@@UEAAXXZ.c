/*
 * XREFs of ?Stop@NetworkUXManagerClient@Environment@SystemSettings@@UEAAXXZ @ 0x180062F00
 * Callers:
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180062990 (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Environment::NetworkUXManagerClient::Stop(
        SystemSettings::Environment::NetworkUXManagerClient *this)
{
  if ( *((_BYTE *)this + 88) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 104LL))(
      *((_QWORD *)this + 13),
      *((_QWORD *)this + 14));
    *((_BYTE *)this + 88) = 0;
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 13);
  *((_QWORD *)this + 5) = 0LL;
}
