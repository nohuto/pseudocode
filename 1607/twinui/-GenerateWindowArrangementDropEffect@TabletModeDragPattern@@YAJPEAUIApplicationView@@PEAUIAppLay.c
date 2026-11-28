/*
 * XREFs of ?GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLayout@@W4ArrangementAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x1805382A4
 * Callers:
 *     ?UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z @ 0x1805336BC (-UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     TabletModeDragPattern::GenerateStringWithMap @ 0x180537FC0 (TabletModeDragPattern--GenerateStringWithMap.c)
 *     ?GetViewAtIndex@TabletModeDragPattern@@YAJPEAUIAppLayout@@IPEAPEAUIApplicationView@@@Z @ 0x180538498 (-GetViewAtIndex@TabletModeDragPattern@@YAJPEAUIAppLayout@@IPEAPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModeDragPattern::GenerateWindowArrangementDropEffect(
        __int64 a1,
        TabletModeDragPattern *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  ApplicationViewHelpers *v5; // rbx
  unsigned int v6; // edi
  char v9; // r13
  int v10; // r12d
  ApplicationViewHelpers *v11; // r8
  unsigned int v12; // r14d
  struct IApplicationView **v13; // r9
  int ViewAtIndex; // eax
  int v15; // ebx
  __int64 v16; // rdx
  struct IApplicationView **v17; // r9
  struct IApplicationView **v18; // r9
  unsigned int v20[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v5 = (ApplicationViewHelpers *)a1;
  v6 = 0;
  v21 = a1;
  v9 = 0;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  v10 = 1;
  *(_QWORD *)v20 = 0LL;
  v11 = 0LL;
  if ( a3 == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(TabletModeDragPattern *, ApplicationViewHelpers *, _QWORD))(*(_QWORD *)a2 + 168LL))(
           a2,
           v5,
           0LL) )
    {
      v12 = 10275;
      goto LABEL_20;
    }
    v12 = 10278;
    v9 = 1;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v20);
    ViewAtIndex = TabletModeDragPattern::GetViewAtIndex(a2, 0LL, (unsigned int)v20, v18);
    v15 = ViewAtIndex;
    if ( ViewAtIndex < 0 )
    {
      v16 = 149LL;
      goto LABEL_24;
    }
LABEL_19:
    v5 = (ApplicationViewHelpers *)a1;
LABEL_20:
    v11 = *(ApplicationViewHelpers **)v20;
    if ( *(_QWORD *)v20 )
      v10 = 2;
    goto LABEL_22;
  }
  if ( a3 == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(TabletModeDragPattern *, ApplicationViewHelpers *, _QWORD))(*(_QWORD *)a2 + 168LL))(
           a2,
           v5,
           0LL) )
    {
      v12 = 10276;
      goto LABEL_20;
    }
    v12 = 10279;
    v9 = 1;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v20);
    ViewAtIndex = TabletModeDragPattern::GetViewAtIndex(a2, 0LL, (unsigned int)v20, v17);
    v15 = ViewAtIndex;
    if ( ViewAtIndex < 0 )
    {
      v16 = 163LL;
      goto LABEL_24;
    }
    goto LABEL_19;
  }
  if ( a3 <= 2 )
    goto LABEL_26;
  if ( a3 <= 4 )
  {
    v9 = 1;
    v12 = 10273;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v20);
    ViewAtIndex = TabletModeDragPattern::GetViewAtIndex(a2, (struct IAppLayout *)(a3 != 3), (unsigned int)v20, v13);
    v15 = ViewAtIndex;
    if ( ViewAtIndex < 0 )
    {
      v16 = 172LL;
      goto LABEL_24;
    }
    goto LABEL_19;
  }
  if ( a3 == 5 )
  {
    v12 = 10260;
    goto LABEL_22;
  }
  if ( a3 == 6 )
  {
    v12 = 10262;
LABEL_22:
    ViewAtIndex = TabletModeDragPattern::GenerateStringWithMap(v10, v5, v11, a4, v12, v9, a5);
    v15 = ViewAtIndex;
    if ( ViewAtIndex >= 0 )
    {
LABEL_25:
      v6 = v15;
      goto LABEL_26;
    }
    v16 = 188LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
      (const char *)(unsigned int)ViewAtIndex);
    goto LABEL_25;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v20);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v21);
  return v6;
}
