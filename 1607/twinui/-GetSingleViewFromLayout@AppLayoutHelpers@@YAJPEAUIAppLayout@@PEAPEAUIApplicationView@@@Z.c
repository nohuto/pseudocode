/*
 * XREFs of ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x18055D4F0
 * Callers:
 *     ?GetAppId@CDragVisual@@UEAAJPEAPEAG@Z @ 0x18055D250 (-GetAppId@CDragVisual@@UEAAJPEAPEAG@Z.c)
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x18055DE30 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x18055EFC8 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutHelpers::GetSingleViewFromLayout(
        AppLayoutHelpers *this,
        struct IAppLayout *a2,
        struct IApplicationView **a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a2 = 0LL;
  v5 = -2147467259;
  if ( (*(unsigned int (__fastcall **)(AppLayoutHelpers *, struct IAppLayout *, struct IApplicationView **))(*(_QWORD *)this + 72LL))(
         this,
         a2,
         a3) == 1 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    v5 = (*(__int64 (__fastcall **)(AppLayoutHelpers *, _QWORD, GUID *, __int64 *))(*(_QWORD *)this + 88LL))(
           this,
           0LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &v7);
    if ( v5 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) == 1 )
      v5 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IAppLayout *))(*(_QWORD *)v7 + 40LL))(
             v7,
             &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
             a2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  return (unsigned int)v5;
}
