/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AB750
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EE10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801BCFB4 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // bl
  __int64 v8; // rax
  IUnknown **v9; // rax
  HRESULT Service; // edi
  const GUID *v11; // rcx
  void *v12; // r8
  const GUID *v13; // rcx
  void *v14; // r8
  const GUID *v15; // rcx
  __int64 v16; // r9
  int CanCastTo; // eax
  CSafeServiceSite *v19[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  LODWORD(v19[0]) = 0;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( v8 )
  {
    v9 = (IUnknown **)((__int64 (__fastcall *)(char *, CSafeServiceSite **, const struct _GUID *, TelemetryCorrelationVectorServiceProvider *))CWRLObjectWithGITSite::_GetGITSitePtr)(
                        (char *)this - 40,
                        v19,
                        a3,
                        this);
    Service = IUnknown_QueryService(*v9, a2, a3, a4);
    v4 = 1;
    goto LABEL_12;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a4 = v12;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
    Service = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *a4 = v14;
      Service = 0;
LABEL_11:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
      goto LABEL_12;
    }
    if ( InlineIsEqualGUID(v13, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa)
      || InlineIsEqualGUID(v15, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
    {
      *a4 = (void *)v16;
      Service = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v16 + 8), a3, a4);
      Service = -2147467262;
      if ( CanCastTo >= 0 )
        Service = 0;
    }
    if ( Service >= 0 )
      goto LABEL_11;
  }
LABEL_12:
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v19);
  return (unsigned int)Service;
}
