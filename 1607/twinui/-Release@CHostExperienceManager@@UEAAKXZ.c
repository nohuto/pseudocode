/*
 * XREFs of ?Release@CHostExperienceManager@@UEAAKXZ @ 0x1800C84E0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DAC60 (-InternalRelease@-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_587ab2033dc5b1aed1eae36cec5be19f_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@6789@@Z @ 0x180110610 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Inte.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1801134E0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A1690 (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 *     ?Release@CHostExperienceManager@@W7EAAKXZ @ 0x1801E1EA0 (-Release@CHostExperienceManager@@W7EAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801E1EB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windo.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801E1EC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIHostExperienceManager@Experience@Shell@I_ea_1801E1EC0.c)
 *     ?Release@CHostExperienceManager@@WCI@EAAKXZ @ 0x1801E1ED0 (-Release@CHostExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBI@EAAKXZ @ 0x1801E1EE0 (-Release@CHostExperienceManager@@WBI@EAAKXZ.c)
 *     ??1?$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180275BAC (--1-$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CHostExperienceManager::Release(CHostExperienceManager *this, volatile int *a2)
{
  signed __int64 v2; // rax
  CHostExperienceManager *v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)this + 9);
  v3 = this;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
      (*(void (__fastcall **)(CHostExperienceManager *, __int64))(*(_QWORD *)v3 + 56LL))(v3, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
