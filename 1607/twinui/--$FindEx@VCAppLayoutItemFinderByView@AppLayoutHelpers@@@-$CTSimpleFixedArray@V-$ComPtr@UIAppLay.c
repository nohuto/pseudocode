/*
 * XREFs of ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180057498
 * Callers:
 *     ?_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z @ 0x180054440 (-_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z @ 0x1800545F4 (-_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ContainsView@CAppLayout@@UEAAHPEAUIApplicationView@@@Z @ 0x180054DF0 (-ContainsView@CAppLayout@@UEAAHPEAUIApplicationView@@@Z.c)
 *     ?FindViewItem@CAppLayout@@UEAAJPEAUIApplicationView@@PEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1800556B0 (-FindViewItem@CAppLayout@@UEAAJPEAUIApplicationView@@PEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x18012C88C (-_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationVie.c)
 * Callees:
 *     ?GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055F70 (-GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHIsSameObject_6 @ 0x18005766C (SHIsSameObject_6.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByView>(
        __int64 *a1,
        _QWORD *a2,
        void *a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax
  int v9; // edi
  CAppLayoutItem *v10; // r15
  __int64 (__fastcall *v11)(CAppLayoutItem *, const struct _GUID *, void **); // rax
  int v12; // eax
  void *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *a1;
    v14 = 0LL;
    v9 = -1;
    v10 = *(CAppLayoutItem **)(v8 + 8 * v4);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
    v11 = *(__int64 (__fastcall **)(CAppLayoutItem *, const struct _GUID *, void **))(*(_QWORD *)v10 + 40LL);
    v12 = v11 == CAppLayoutItem::GetView
        ? CAppLayoutItem::GetView(v10, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, &v14)
        : v11(v10, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, &v14);
    if ( v12 >= 0 )
      v9 = ((unsigned int)SHIsSameObject_6(v14, *a2) != 0) - 1;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
    if ( !v9 )
      break;
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
