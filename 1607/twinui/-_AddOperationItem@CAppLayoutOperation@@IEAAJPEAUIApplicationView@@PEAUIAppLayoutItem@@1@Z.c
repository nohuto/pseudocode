/*
 * XREFs of ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x180056634
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x180056900 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800559B0 (-GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetViewData@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180055D80 (-GetViewData@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055EC0 (-GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180056F88 (-_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYP.c)
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180057B64 (-s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::_AddOperationItem(
        CAppLayoutOperation *this,
        struct IApplicationView *a2,
        struct IAppLayoutItem *a3,
        struct IAppLayoutItem *a4)
{
  int v8; // r15d
  int v9; // esi
  void (__fastcall *v10)(CAppLayoutItem *, struct APPLICATION_VIEW_DATA *); // rax
  __int64 (__fastcall *v11)(__int64, unsigned int, tagRECT *); // rax
  __int64 (__fastcall *v12)(__int64, unsigned int, tagRECT *); // rax
  CAppLayout *v13; // rcx
  void (__fastcall *v14)(CAppLayout *, struct LAYOUT_ENVIRONMENT_DETAILS *); // rax
  int v15; // esi
  __int64 v16; // rbx
  void *v17; // r8
  __int64 v18; // rdx
  __int64 *v19; // rdx
  void (__fastcall *v21)(CAppLayoutItem *, struct APPLICATION_VIEW_DATA *); // rax
  __int64 (__fastcall *v22)(__int64, unsigned int, tagRECT *); // rax
  __int64 (__fastcall *v23)(__int64, unsigned int, tagRECT *); // rax
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-90h] BYREF
  tagRECT v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  tagRECT v31; // [rsp+A8h] [rbp-58h] BYREF
  tagRECT v32; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v33[3]; // [rsp+C8h] [rbp-38h] BYREF
  RECT rcSrc; // [rsp+E0h] [rbp-20h] BYREF

  memset(v33, 0, sizeof(v33));
  v28 = 0LL;
  v8 = 0;
  v29 = 0LL;
  v9 = 0;
  v30 = 0LL;
  *(_QWORD *)&v32.left = 0LL;
  *(_QWORD *)&v32.right = 0LL;
  *(_QWORD *)&v31.left = 0LL;
  *(_QWORD *)&v31.right = 0LL;
  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  *(_QWORD *)&v27.left = 0LL;
  *(_QWORD *)&v27.right = 0LL;
  if ( a3 )
  {
    v8 = 1;
    v10 = *(void (__fastcall **)(CAppLayoutItem *, struct APPLICATION_VIEW_DATA *))(*(_QWORD *)a3 + 56LL);
    if ( v10 == CAppLayoutItem::GetViewData )
      CAppLayoutItem::GetViewData(a3, (struct APPLICATION_VIEW_DATA *)v33);
    else
      v10(a3, (struct APPLICATION_VIEW_DATA *)v33);
    v11 = *(__int64 (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a3 + 48LL);
    if ( v11 == CAppLayoutItem::GetRect )
      CAppLayoutItem::GetRect((__int64)a3, 0, &v32);
    else
      v11((__int64)a3, 0, &v32);
    v12 = *(__int64 (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a3 + 48LL);
    if ( v12 == CAppLayoutItem::GetRect )
      CAppLayoutItem::GetRect((__int64)a3, 1u, &v31);
    else
      v12((__int64)a3, 1u, &v31);
  }
  if ( a4 )
  {
    v9 = 1;
    v21 = *(void (__fastcall **)(CAppLayoutItem *, struct APPLICATION_VIEW_DATA *))(*(_QWORD *)a4 + 56LL);
    if ( v21 == CAppLayoutItem::GetViewData )
      CAppLayoutItem::GetViewData(a4, (struct APPLICATION_VIEW_DATA *)&v28);
    else
      v21(a4, (struct APPLICATION_VIEW_DATA *)&v28);
    v22 = *(__int64 (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a4 + 48LL);
    if ( v22 == CAppLayoutItem::GetRect )
      CAppLayoutItem::GetRect((__int64)a4, 0, &rcDst);
    else
      v22((__int64)a4, 0, &rcDst);
    v23 = *(__int64 (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a4 + 48LL);
    if ( v23 == CAppLayoutItem::GetRect )
      CAppLayoutItem::GetRect((__int64)a4, 1u, &v27);
    else
      v23((__int64)a4, 1u, &v27);
  }
  else
  {
    v13 = (CAppLayout *)*((_QWORD *)this + 4);
    v14 = *(void (__fastcall **)(CAppLayout *, struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)v13 + 24LL);
    if ( v14 == CAppLayout::GetLayoutEnv )
      CAppLayout::GetLayoutEnv(v13, (struct LAYOUT_ENVIRONMENT_DETAILS *)&rcSrc);
    else
      v14(v13, (struct LAYOUT_ENVIRONMENT_DETAILS *)&rcSrc);
    CopyRect(&rcDst, &rcSrc);
    CopyRect(&v27, &rcDst);
    LODWORD(v29) = 3;
  }
  LODWORD(v24) = 0;
  CAppLayoutOperation::_GetAnimationData(this, a2, (enum APP_LAYOUT_ANIMATION_TYPE *)&v24);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v25);
  v15 = CAppLayoutOperationItem::s_CreateInstance(a2, v33, &v28, &v32, &v31, &rcDst, &v27, v8, v9, v24);
  if ( v15 >= 0 )
  {
    v16 = v25;
    v24 = v25;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v24);
    v18 = *((_QWORD *)this + 15);
    v15 = 0;
    if ( v18 != *((_QWORD *)this + 17)
      || (v15 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (__int64)this + 112,
                  v18 + 1,
                  v17),
          v15 >= 0) )
    {
      v19 = (__int64 *)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 15))++);
      if ( v19 )
      {
        *v19 = 0LL;
        if ( v19 != &v24 )
        {
          *v19 = v16;
          v24 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v24);
  }
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v25);
  return (unsigned int)v15;
}
