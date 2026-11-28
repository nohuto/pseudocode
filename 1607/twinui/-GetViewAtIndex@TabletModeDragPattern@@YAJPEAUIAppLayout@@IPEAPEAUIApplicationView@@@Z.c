/*
 * XREFs of ?GetViewAtIndex@TabletModeDragPattern@@YAJPEAUIAppLayout@@IPEAPEAUIApplicationView@@@Z @ 0x180538498
 * Callers:
 *     ?GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLayout@@W4ArrangementAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x1805382A4 (-GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLay.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeDragPattern::GetViewAtIndex(
        TabletModeDragPattern *this,
        struct IAppLayout *a2,
        _QWORD *a3,
        struct IApplicationView **a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v6 = (unsigned int)a2;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  v7 = (*(__int64 (__fastcall **)(TabletModeDragPattern *, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)this + 96LL))(
         this,
         v6,
         1LL,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 118LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_6;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v12 + 40LL))(
         v12,
         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
         a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 119LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return v8;
}
