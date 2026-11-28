/*
 * XREFs of ??_GCExtensionManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800037E4
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::CExtensionManager *__fastcall Microsoft::Diagnostics::CExtensionManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CExtensionManager *this)
{
  HMODULE *v1; // rbx
  HMODULE *v3; // rdi
  void *v4; // rcx
  void *v5; // rcx

  v1 = (HMODULE *)*((_QWORD *)this + 4);
  v3 = (HMODULE *)*((_QWORD *)this + 5);
  while ( v1 != v3 )
    FreeLibrary(*v1++);
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    operator delete(v4);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  operator delete(this);
  return this;
}
