/*
 * XREFs of ?Release@?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18007CE90
 * Callers:
 *     ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180059620 (-SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@@@QEAAJ_K@Z @ 0x18007CE20 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@$0PPPPPPPO@V-.c)
 *     ?Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x18007E244 (-Create@CSuspendedChild@LegacyInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z.c)
 * Callees:
 *     ??_GCSuspendedChild@LegacyInterruptSource@@UEAAPEAXI@Z @ 0x18007CEE0 (--_GCSuspendedChild@LegacyInterruptSource@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(LegacyInterruptSource::CSuspendedChild *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v3 = *(void *(__fastcall **)(LegacyInterruptSource::CSuspendedChild *__hidden, unsigned int))(*(_QWORD *)a1 + 24LL);
    if ( v3 == LegacyInterruptSource::CSuspendedChild::`scalar deleting destructor' )
      LegacyInterruptSource::CSuspendedChild::`scalar deleting destructor'(
        (LegacyInterruptSource::CSuspendedChild *)a1,
        1u);
    else
      v3((LegacyInterruptSource::CSuspendedChild *)a1, 1u);
  }
  return v1;
}
