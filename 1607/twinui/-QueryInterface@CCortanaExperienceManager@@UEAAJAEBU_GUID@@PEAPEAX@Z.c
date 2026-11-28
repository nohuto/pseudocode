/*
 * XREFs of ?QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8B80
 * Callers:
 *     ??$As@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DD868 (--$As@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WR.c)
 *     ?QueryInterface@CCortanaExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1AA0 (-QueryInterface@CCortanaExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1AB0 (-QueryInterface@CCortanaExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1AC0 (-QueryInterface@CCortanaExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1AD0 (-QueryInterface@CCortanaExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1AE0 (-QueryInterface@CCortanaExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1AF0 (-QueryInterface@CCortanaExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1B00 (-QueryInterface@CCortanaExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCortanaExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1B10 (-QueryInterface@CCortanaExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?AddRef@CCortanaExperienceManager@@UEAAKXZ @ 0x1800F45A0 (-AddRef@CCortanaExperienceManager@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800F8CA8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIImmersi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::QueryInterface(
        CCortanaExperienceManager *this,
        const struct _GUID *a2,
        CCortanaExperienceManager **a3)
{
  const GUID *v4; // rcx
  volatile signed __int64 **v5; // r8
  volatile signed __int64 *v6; // r9
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  int CanCastTo; // ebx
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  CCortanaExperienceManager *v16; // rcx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    if ( *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*v6 + 8) == CCortanaExperienceManager::AddRef )
    {
      v17 = *((_QWORD *)v6 + 10);
      while ( v17 >= 0 )
      {
        if ( (_DWORD)v17 != 0x7FFFFFFF )
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange64(v6 + 10, v17 + 1, v17);
          if ( v18 != v17 )
            continue;
        }
        return 0;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v17 + 16));
    }
    else
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 8))(v6);
    }
    return 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_a573337d_72b0_42aa_91a4_3f1ece02f0db)
      || InlineIsEqualGUID(v8, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v9 = v10;
      CanCastTo = 0;
LABEL_10:
      v16 = *a3;
      if ( *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)*a3 + 8LL) == CCortanaExperienceManager::AddRef )
        CCortanaExperienceManager::AddRef(v16);
      else
        (*(void (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)*a3 + 8LL))(v16);
      return (unsigned int)CanCastTo;
    }
    if ( InlineIsEqualGUID(v12, &GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb) )
    {
      *v13 = v14;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                    v14 + 8,
                    v15);
    }
    if ( CanCastTo >= 0 )
      goto LABEL_10;
  }
  return (unsigned int)CanCastTo;
}
