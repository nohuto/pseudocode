/*
 * XREFs of ??_GCFileLineTracker@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18000ED60
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@?$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180011860 (-Close@-$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

Microsoft::Diagnostics::CFileLineTracker *__fastcall Microsoft::Diagnostics::CFileLineTracker::`scalar deleting destructor'(
        Microsoft::Diagnostics::CFileLineTracker *this,
        char a2)
{
  void *v4; // rcx

  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::Close();
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
    VirtualFree(v4, 0LL, 0x8000u);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
