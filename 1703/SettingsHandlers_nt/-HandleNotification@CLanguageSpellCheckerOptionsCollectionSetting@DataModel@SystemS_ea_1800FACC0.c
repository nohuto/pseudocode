/*
 * XREFs of ?HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1800FACC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_Resetp@VCTextServicesData@@@?$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesData@@@Z @ 0x1800F4BD4 (--$_Resetp@VCTextServicesData@@@-$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesDat.c)
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F6DF8 (--4-$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x1800F8264 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801003E0 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::HandleNotification(
        RTL_SRWLOCK *a1)
{
  std::_Ref_count_base *v2; // rcx
  unsigned __int16 **v3; // rdx
  std::_Ref_count_base *Ptr; // rbx
  PVOID v5; // rcx
  __int128 v6; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v7[2]; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v8; // [rsp+70h] [rbp+20h] BYREF

  v6 = 0LL;
  *(_OWORD *)v7 = 0LL;
  std::shared_ptr<CTextServicesData>::_Resetp<CTextServicesData>((__int64)v7, 0LL);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
    &v6,
    v7);
  v2 = v7[1];
  if ( v7[1] )
    std::_Ref_count_base::_Decref(v7[1]);
  v3 = &qword_180406710;
  if ( (unsigned __int64)qword_180406728 >= 8 )
    v3 = (unsigned __int16 **)qword_180406710;
  if ( (int)CLanguageSpecificOptionSingleton<CTextServicesData>::EnsureDataInstanceIsUpToDate(
              (struct _WNF_STATE_NAME)v2,
              (__int64)v3) < 0 )
  {
    Ptr = (std::_Ref_count_base *)*((_QWORD *)&v6 + 1);
  }
  else
  {
    std::shared_ptr<CHandWritingData>::operator=((__int64)&v6, (__int64 *)&xmmword_180406700);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 30, &v8);
    Ptr = (std::_Ref_count_base *)a1[32].Ptr;
    a1[32].Ptr = *(PVOID *)((char *)&v6 + 8);
    *((_QWORD *)&v6 + 1) = Ptr;
    v5 = a1[31].Ptr;
    a1[31].Ptr = (PVOID)v6;
    *(_QWORD *)&v6 = v5;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a1[-4].Ptr + 1))(a1 - 4, 0LL);
  }
  if ( Ptr )
    std::_Ref_count_base::_Decref(Ptr);
}
