/*
 * XREFs of ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18026B0BC
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026C3A0 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026E5F0 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026E850 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CAgileEnumerableObjectCollection@@QEAA@XZ @ 0x18026B648 (--0CAgileEnumerableObjectCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x18026D3A8 (-RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(
        IObjectCollection **result)
{
  CAgileEnumerableObjectCollection *v2; // rax
  int v3; // edi
  CAgileEnumerableObjectCollection *v4; // rax
  CAgileEnumerableObjectCollection *v5; // rbx

  *result = 0LL;
  v2 = (CAgileEnumerableObjectCollection *)operator new(0x40uLL, &std::nothrow);
  if ( v2 )
  {
    CAgileEnumerableObjectCollection::CAgileEnumerableObjectCollection(v2);
    v5 = v4;
    v3 = CAgileEnumerableObjectCollection::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = v5->QueryInterface(v5, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)result);
    if ( v5 )
      v5->Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
