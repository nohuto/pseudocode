/*
 * XREFs of ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x180285C60
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180286F80 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802890F0 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180289340 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CAgileEnumerableObjectCollection@@QEAA@XZ @ 0x1802861D0 (--0CAgileEnumerableObjectCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x180287FE8 (-RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection>(
        IObjectCollection **ppvObject)
{
  CAgileEnumerableObjectCollection *v2; // rbx
  CAgileEnumerableObjectCollection *v3; // rax
  int v4; // edi
  CAgileEnumerableObjectCollection *v5; // rax

  *ppvObject = 0LL;
  v2 = 0LL;
  v3 = (CAgileEnumerableObjectCollection *)operator new(0x30uLL, &std::nothrow);
  if ( v3 )
  {
    CAgileEnumerableObjectCollection::CAgileEnumerableObjectCollection(v3);
    v2 = v5;
    v4 = CAgileEnumerableObjectCollection::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
      v4 = v2->QueryInterface(v2, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)ppvObject);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    v2->Release(v2);
  return (unsigned int)v4;
}
