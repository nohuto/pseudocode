/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@@@QEAAJ_K@Z @ 0x18007CE20
 * Callers:
 *     ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180059620 (-SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18007CE90 (-Release@-$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifet.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rcx
  void (*v5)(void); // rax
  __int64 v6; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v4 = *(_QWORD *)(*a1 + 8 * a2);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
      CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(v4);
    else
      v5();
  }
  v6 = a1[1];
  if ( a2 != v6 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v6 - a2) - 8);
  --a1[1];
  return 0LL;
}
