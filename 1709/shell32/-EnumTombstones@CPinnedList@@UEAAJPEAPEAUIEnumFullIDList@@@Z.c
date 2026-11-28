/*
 * XREFs of ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180110FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180011D90 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18010EBEC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x180110958 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::EnumTombstones(CPinnedList *this, struct IEnumFullIDList **a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSafeServiceSite *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( !wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled((__int64)this) )
    return 2147500033LL;
  v9 = 0LL;
  v4 = (__int64)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v4 )
    v4 = CPinnedListEnum::CPinnedListEnum(v4, (__int64)this - 24, 1);
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v9, v4);
  if ( v9 )
  {
    v6 = (**(__int64 (__fastcall ***)(CSafeServiceSite *, GUID *, struct IEnumFullIDList **))v9)(
           v9,
           &GUID_d0191542_7954_4908_bc06_b2360bbe45ba,
           a2);
    v5 = v6;
    if ( v6 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x73D,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73C,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  return v5;
}
