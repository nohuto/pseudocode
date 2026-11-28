/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180587B00
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180030594 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectA.c)
 *     ??$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1800312C8 (--$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x180031310 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180270D2C (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180589340 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        CExtensionList *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  struct IExtensionList **v11; // r14
  struct IExtensionList **v12; // rbx
  int CanCastTo; // edi
  _QWORD *v14; // rsi
  struct IExtensionList *v15; // rcx
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // rdx
  const GUID *v19; // rcx
  const GUID *v20; // rcx
  RTL_SRWLOCK *v22[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_GetFilteredAndSortedExtensionList_Start);
  v11 = a7;
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList>(&a7);
  v12 = a7;
  if ( !a7 )
  {
    CanCastTo = -2147024882;
    goto LABEL_23;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 120, (__int64)v22);
  CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(v12, (char *)this + 32, a2, a3, a4, a5, a6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v22);
  if ( CanCastTo < 0 )
    goto LABEL_23;
  v14 = v12 + 8;
  v15 = v12[8];
  if ( v15 )
  {
    *v14 = 0LL;
    (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  *v14 = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v14 = this;
    (*(void (__fastcall **)(CExtensionList *))(*(_QWORD *)this + 8LL))(this);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v16, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (this = (CExtensionList *)((char *)this + 8), InlineIsEqualGUID(
                                                         v17,
                                                         &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v14 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (__int64)this + 8,
                    v18);
      if ( CanCastTo < 0 )
        goto LABEL_15;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
  }
LABEL_15:
  if ( CanCastTo < 0 )
    goto LABEL_23;
  *v11 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v11 = (struct IExtensionList *)v12;
    (*((void (__fastcall **)(struct IExtensionList **))*v12 + 1))(v12);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v19, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (++v12, InlineIsEqualGUID(v20, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v11 = (struct IExtensionList *)v12;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (__int64)(v12 + 1),
                    &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2);
      if ( CanCastTo < 0 )
        goto LABEL_23;
    }
    (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)*v11 + 8LL))(*v11);
  }
LABEL_23:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_GetFilteredAndSortedExtensionList_Stop);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease((__int64 *)&a7);
  return (unsigned int)CanCastTo;
}
