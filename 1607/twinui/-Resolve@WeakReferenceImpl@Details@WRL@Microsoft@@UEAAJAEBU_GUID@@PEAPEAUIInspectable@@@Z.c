/*
 * XREFs of ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1801134E0
 * Callers:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CA4C4 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180113488 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x1800C84E0 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@U?$InterfaceList@UIDWMStoryboardListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C8700 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 *     ?QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DAFF0 (-QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DCD70 (-QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CExpansionExperienceManager@@UEAAKXZ @ 0x1800DCF00 (-Release@CExpansionExperienceManager@@UEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITaskWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DD8C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITaskWindow@@VNil@Details@WRL@Microsoft@@@Detai.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITaskWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD9A0 (-Release@-$RuntimeClass@U-$InterfaceList@UITaskWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@.c)
 *     ?Release@CFileUpdateRequest@@UEAAKXZ @ 0x1800E1C90 (-Release@CFileUpdateRequest@@UEAAKXZ.c)
 *     ?QueryInterface@CJumpViewExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1E80 (-QueryInterface@CJumpViewExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CCortanaExperienceManager@@UEAAKXZ @ 0x1800F45A0 (-AddRef@CCortanaExperienceManager@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800F8CA8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIImmersi.c)
 *     ?QueryInterface@CStartExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC840 (-QueryInterface@CStartExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        Microsoft::WRL::Details::WeakReferenceImpl *this,
        struct _GUID *a2,
        struct IInspectable **a3)
{
  __int64 result; // rax
  CStartExperienceManager *v6; // r9
  __int64 (__fastcall *v7)(CStartExperienceManager *, const struct _GUID *, void **); // rax
  const GUID *v8; // rcx
  volatile signed __int64 **v9; // r8
  volatile signed __int64 *v10; // r9
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  __int64 v14; // r9
  int CanCastTo; // edi
  const GUID *v16; // rcx
  __int64 (__fastcall *v17)(CCortanaExperienceManager *); // rdx
  _QWORD *v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  CCortanaExperienceManager *v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  int Interface; // eax
  volatile signed __int64 *v25; // r10
  void (*v26)(void); // rax
  signed __int64 v27; // rax
  unsigned int v28; // ecx
  signed __int64 v29; // rtt

  *a3 = 0LL;
  while ( 1 )
  {
    result = *((unsigned int *)this + 4);
    if ( !(_DWORD)result )
      return result;
    if ( (_DWORD)result == _InterlockedCompareExchange((volatile signed __int32 *)this + 4, result + 1, result) )
    {
      v6 = (CStartExperienceManager *)*((_QWORD *)this + 3);
      v7 = **(__int64 (__fastcall ***)(CStartExperienceManager *, const struct _GUID *, void **))v6;
      if ( (char *)v7 == (char *)CCortanaExperienceManager::QueryInterface )
      {
        *a3 = 0LL;
        if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          *v9 = v10;
          v17 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*v10 + 8);
          if ( v17 == CCortanaExperienceManager::AddRef )
          {
            v22 = *((_QWORD *)v10 + 10);
            while ( v22 >= 0 )
            {
              if ( (_DWORD)v22 != 0x7FFFFFFF )
              {
                v23 = v22;
                v22 = _InterlockedCompareExchange64(v10 + 10, v22 + 1, v22);
                if ( v23 != v22 )
                  continue;
              }
              goto LABEL_26;
            }
            Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v22 + 16));
          }
          else
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 8))(v10);
          }
LABEL_26:
          CanCastTo = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(v11, &GUID_a573337d_72b0_42aa_91a4_3f1ece02f0db)
            || InlineIsEqualGUID(v12, &GUID_00000038_0000_0000_c000_000000000046) )
          {
            *v13 = v14;
            CanCastTo = 0;
            goto LABEL_15;
          }
          if ( InlineIsEqualGUID(v16, &GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb) )
          {
            *v18 = v19;
            CanCastTo = 0;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                          v19 + 8,
                          v20,
                          v18);
          }
          if ( CanCastTo >= 0 )
          {
LABEL_15:
            v21 = (CCortanaExperienceManager *)*a3;
            if ( (__int64 (__fastcall *)(CCortanaExperienceManager *))(*a3)->lpVtbl->AddRef == CCortanaExperienceManager::AddRef )
              CCortanaExperienceManager::AddRef(v21);
            else
              ((void (__fastcall *)(CCortanaExperienceManager *))(*a3)->lpVtbl->AddRef)(v21);
          }
        }
      }
      else
      {
        if ( v7 == CStartExperienceManager::QueryInterface )
        {
          Interface = CStartExperienceManager::QueryInterface(v6, a2, (void **)a3);
        }
        else if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface )
        {
          Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
                        (__int64)v6,
                        a2,
                        (__int64 *)a3);
        }
        else if ( (char *)v7 == (char *)CHostExperienceManager::QueryInterface )
        {
          Interface = CHostExperienceManager::QueryInterface(v6, (__int64)a2, (CPlayToTarget **)a3);
        }
        else if ( v7 == CJumpViewExperienceManager::QueryInterface )
        {
          Interface = CJumpViewExperienceManager::QueryInterface(v6, a2, (void **)a3);
        }
        else if ( (char *)v7 == (char *)CExpansionExperienceManager::QueryInterface )
        {
          Interface = CExpansionExperienceManager::QueryInterface((__int64)v6, a2, a3);
        }
        else
        {
          Interface = ((__int64 (__fastcall *)(CStartExperienceManager *))v7)(v6);
        }
        CanCastTo = Interface;
      }
      v25 = (volatile signed __int64 *)*((_QWORD *)this + 3);
      v26 = *(void (**)(void))(*v25 + 16);
      if ( (char *)v26 == (char *)CCortanaExperienceManager::Release )
      {
        v27 = *((_QWORD *)v25 + 10);
        while ( v27 >= 0 )
        {
          if ( (_DWORD)v27 == 0x7FFFFFFF )
            return (unsigned int)CanCastTo;
          v28 = v27 - 1;
          v29 = v27;
          v27 = _InterlockedCompareExchange64(v25 + 10, v27 - 1, v27);
          if ( v29 == v27 )
            goto LABEL_46;
        }
        v28 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
                (Microsoft::WRL::Details *)(2 * v27 + 16),
                (volatile int *)v17);
LABEL_46:
        if ( !v28 )
        {
          if ( v25 )
            (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v25 + 408))(v25, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            v26 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
            goto LABEL_51;
          }
        }
      }
      else if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
          *((_QWORD *)this + 3),
          (volatile int *)v17);
      }
      else if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
          *((CTaskWindow **)this + 3),
          (volatile int *)v17);
      }
      else if ( (char *)v26 == (char *)CHostExperienceManager::Release )
      {
        CHostExperienceManager::Release(*((CHostExperienceManager **)this + 3), (volatile int *)v17);
      }
      else if ( (char *)v26 == (char *)CFileUpdateRequest::Release )
      {
        CFileUpdateRequest::Release(*((_QWORD *)this + 3), (volatile int *)v17);
      }
      else if ( (char *)v26 == (char *)CExpansionExperienceManager::Release )
      {
        CExpansionExperienceManager::Release(*((CExpansionExperienceManager **)this + 3));
      }
      else
      {
LABEL_51:
        v26();
      }
      return (unsigned int)CanCastTo;
    }
  }
}
