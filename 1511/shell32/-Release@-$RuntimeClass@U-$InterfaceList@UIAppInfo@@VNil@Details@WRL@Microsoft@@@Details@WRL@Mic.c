/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIAppInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F8530
 * Callers:
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F73E0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx
  void *(__fastcall *v3)(CAppInfo *__hidden, unsigned int); // rsi
  HANDLE ProcessHeap; // rax
  __int64 (*v5)(); // rsi

  v2 = _InterlockedDecrement(lpMem + 3);
  if ( !v2 )
  {
    if ( lpMem )
    {
      v3 = *(void *(__fastcall **)(CAppInfo *__hidden, unsigned int))(*(_QWORD *)lpMem + 40LL);
      if ( v3 == CAppInfo::`vector deleting destructor' )
      {
        *((_DWORD *)lpMem + 3) = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, (LPVOID)lpMem);
      }
      else
      {
        v3((CAppInfo *)lpMem, 1u);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v5 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v5)(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v2;
}
