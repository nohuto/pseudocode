/*
 * XREFs of ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x18005E300
 * Callers:
 *     _lambda_07e5f686dfdeb06227a1526bda07edbe_::operator() @ 0x18005F2C4 (_lambda_07e5f686dfdeb06227a1526bda07edbe_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsEmpty@CAppLayout@@UEAAHXZ @ 0x1800558B0 (-IsEmpty@CAppLayout@@UEAAHXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x18012DC70 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRA.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012FDCC (--$As@UIOcclusionBasedApplicationViewPosition@@@-$ComPtr@UIApplicationViewPosition@@@WRL@Microso.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAU3@H@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@1$$QEAH@Z @ 0x180500BC4 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@AEAUta.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_FixPositionForLayout(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IAppLayout *a3,
        struct IApplicationViewPosition *a4,
        struct IApplicationViewPosition **a5)
{
  __int64 (__fastcall *v7)(CAppLayout *); // rax
  int IsEmpty; // eax
  struct IApplicationViewPosition *v9; // rax
  unsigned int v10; // ebx
  bool v12; // si
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-60h]
  struct IApplicationViewPosition *v18; // [rsp+30h] [rbp-50h] BYREF
  int v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v22[16]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v21[1] = -2LL;
  *a5 = 0LL;
  v18 = a4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
  v7 = *(__int64 (__fastcall **)(CAppLayout *))(*(_QWORD *)a3 + 40LL);
  if ( v7 == CAppLayout::IsEmpty )
    IsEmpty = CAppLayout::IsEmpty(a3);
  else
    IsEmpty = v7(a3);
  if ( IsEmpty
    || !(*(unsigned int (__fastcall **)(struct IAppLayout *, struct IApplicationView *))(*(_QWORD *)a3 + 168LL))(a3, a2) )
  {
    goto LABEL_4;
  }
  v12 = (*(unsigned int (__fastcall **)(struct IAppLayout *))(*(_QWORD *)a3 + 48LL))(a3) != 0;
  v21[0] = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(&v18, v21) < 0 )
  {
    v13 = (*(__int64 (__fastcall **)(struct IApplicationViewPosition *, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v22);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 1337LL;
      goto LABEL_16;
    }
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v21[0] + 56LL))(v21[0], v22);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 1333LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v13,
        v17);
LABEL_22:
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(v21);
      goto LABEL_5;
    }
  }
  if ( v12 )
  {
    v19 = 3;
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
            &v18,
            &v19,
            v22);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 1342LL;
      goto LABEL_16;
    }
    goto LABEL_24;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  v15 = (*(__int64 (__fastcall **)(struct IAppLayout *, struct IApplicationView *, __int64 *, _QWORD))(*(_QWORD *)a3 + 136LL))(
          a3,
          a2,
          &v20,
          0LL);
  v10 = v15;
  if ( v15 < 0 )
  {
    v16 = 1351LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v15,
      v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    goto LABEL_22;
  }
  (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v20 + 48LL))(v20, 0LL, v23);
  v19 = 3;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v18);
  v15 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,tagRECT &,tagRECT &,int>(
          &v18,
          v23,
          v22,
          &v19);
  v10 = v15;
  if ( v15 < 0 )
  {
    v16 = 1355LL;
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
LABEL_24:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(v21);
LABEL_4:
  v9 = v18;
  v18 = 0LL;
  *a5 = v9;
  v10 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v18);
  return v10;
}
