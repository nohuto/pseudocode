/*
 * XREFs of ?Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x180057420
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ @ 0x1801286B0 (-Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WCA@EAAKXZ @ 0x1801286C0 (-Release@CShellExperienceViewStateChangedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ @ 0x1801286D0 (-Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ.c)
 * Callees:
 *     ??_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z @ 0x180057330 (--_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::Release(CShellExperienceViewStateChangedEventArgs *this)
{
  signed __int64 rawValue; // rax
  CShellExperienceViewStateChangedEventArgs *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt
  void (__fastcall *v5)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *); // rax

  rawValue = this->refCount_.rawValue;
  v2 = this;
  while ( rawValue >= 0 )
  {
    if ( (_DWORD)rawValue == 0x7FFFFFFF )
      return 2147483646;
    v3 = rawValue - 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue - 1, rawValue);
    if ( v4 == rawValue )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)(2 * rawValue + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
    {
      v5 = v2->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClass;
      if ( (char *)v5 == (char *)CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor' )
        CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(v2, 1);
      else
        ((void (__fastcall *)(CShellExperienceViewStateChangedEventArgs *, __int64))v5)(v2, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
