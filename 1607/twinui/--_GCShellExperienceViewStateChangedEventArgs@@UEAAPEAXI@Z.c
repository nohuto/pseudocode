/*
 * XREFs of ??_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z @ 0x180117140
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x1801171E0 (-Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DF790 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HSTRING *__fastcall CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  volatile int *v4; // rdx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  __int64 v7; // rcx
  HSTRING v8; // rcx

  WindowsDeleteString(this[10]);
  this[10] = 0LL;
  v5 = this[9];
  if ( v5 )
  {
    this[9] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = this[8];
  if ( v6 )
  {
    this[8] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (__int64)this[7];
  if ( v7 < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      2 * v7,
      v4);
  v8 = this[3];
  if ( v8 )
  {
    this[3] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
