/*
 * XREFs of ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180068B40
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicabilityCacheMonitor@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180068AC0 (-CreateInstance@-$SimpleClassFactory@VCApplicabilityCacheMonitor@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x1800689B4 (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicabilityCacheMonitor,IUnknown,>(
        CApplicabilityCacheMonitor **result)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> *v2; // rax
  CApplicabilityCacheMonitor *v3; // rbx
  int v4; // edi

  *result = 0LL;
  v2 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> *)operator new(
                                                                                        0x20uLL,
                                                                                        &std::nothrow);
  v3 = (CApplicabilityCacheMonitor *)v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v2);
    v3->__vftable = (CApplicabilityCacheMonitor_vtbl *)CApplicabilityCacheMonitor::`vftable';
    v3->_scaleFactorChanged.m_ptr = 0LL;
    v3->_dwScaleFactorNotificationServiceCookie = 0LL;
    v4 = CApplicabilityCacheMonitor::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *result = v3;
        v3->AddRef(v3);
        v4 = 0;
      }
      else
      {
        v4 = -2147467262;
      }
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
