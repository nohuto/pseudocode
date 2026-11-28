/*
 * XREFs of ?Release@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ @ 0x1800387A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@std@@QEAA@XZ @ 0x1800395EC (--1-$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@s.c)
 *     DllRelease @ 0x18004F4EC (DllRelease.c)
 */

__int64 __fastcall ATL::CComObjectNoLock<CSearchCompletedCallback>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 2);
  if ( !v2 && a1 )
  {
    *((_DWORD *)a1 + 2) = -1073741823;
    *(_QWORD *)a1 = &ATL::CComObjectNoLock<CSearchCompletedCallback>::`vftable';
    DllRelease();
    std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::~function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(a1 + 8);
    operator delete((void *)a1);
  }
  return v2;
}
