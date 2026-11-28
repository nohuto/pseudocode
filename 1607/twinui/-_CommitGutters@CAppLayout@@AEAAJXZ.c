/*
 * XREFs of ?_CommitGutters@CAppLayout@@AEAAJXZ @ 0x1800547C8
 * Callers:
 *     ?Commit@CAppLayout@@UEAAJXZ @ 0x180054A50 (-Commit@CAppLayout@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055EC0 (-GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x1800B5C88 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18018D1E0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance_Gutter@CAppLayoutItem@@SAJPEAUtagRECT@@0AEBU_GUID@@PEAPEAX@Z @ 0x1805AF848 (-s_CreateInstance_Gutter@CAppLayoutItem@@SAJPEAUtagRECT@@0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAppLayout::_CommitGutters(
        CAppLayout *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  unsigned int v3; // eax
  ImmersiveApplicationLayout *v5; // rcx
  int v6; // ebx
  unsigned int v7; // r14d
  int v8; // esi
  bool v9; // zf
  __int64 **v10; // rdi
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64, _QWORD, void **); // rax
  const struct _GUID *v14; // r8
  void *v15[2]; // [rsp+20h] [rbp-39h] BYREF
  __int128 v16; // [rsp+30h] [rbp-29h] BYREF
  LONG v17[4]; // [rsp+40h] [rbp-19h] BYREF
  struct tagRECT v18; // [rsp+50h] [rbp-9h] BYREF
  struct tagRECT v19; // [rsp+60h] [rbp+7h] BYREF
  __int128 v20; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v21[8]; // [rsp+80h] [rbp+27h] BYREF
  LONG v22; // [rsp+88h] [rbp+2Fh]

  v3 = *((_DWORD *)this + 15);
  v5 = (CAppLayout *)((char *)this + 56);
  v6 = 0;
  v7 = *(_DWORD *)v5;
  *((_QWORD *)&v16 + 1) = *((_QWORD *)v5 + 1);
  *(_QWORD *)&v16 = __PAIR64__(v3, v7);
  v8 = ImmersiveApplicationLayout::ComputeGutterWidth(v5, a2, a3);
  `vector constructor iterator'((Geometry::CRect *)&v18, 0x10uLL, 2uLL, (void *(*)(void *))Geometry::CRect::CRect);
  v9 = *((_QWORD *)this + 13) == 1LL;
  v18 = (struct tagRECT)v16;
  v19 = (struct tagRECT)v16;
  if ( v9 )
  {
    v10 = (__int64 **)((char *)this + 96);
    v11 = **v10;
    v12 = *(void (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v11 + 48LL);
    if ( (char *)v12 == (char *)CAppLayoutItem::GetRect )
      CAppLayoutItem::GetRect(v11, 0LL, v15);
    else
      v12(v11, 0LL, v15);
    v20 = *(_OWORD *)v15;
    if ( (unsigned __int8)Geometry::operator==(&v20, &v16) )
      return (unsigned int)v6;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)**v10 + 48LL))(**v10, 0LL, &v16);
    if ( (_DWORD)v16 == v7 )
    {
      v18.left = DWORD2(v16);
      v18.right = v8 + DWORD2(v16);
    }
    else
    {
      v18.right = v16;
      v18.left = v16 - v8;
    }
    v19 = v18;
  }
  else
  {
    if ( *((_QWORD *)this + 13) != 2LL )
      return (unsigned int)-2147418113;
    v10 = (__int64 **)((char *)this + 96);
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)**v10 + 48LL))(**v10, 0LL, &v20);
    (*(void (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)**v10 + 48LL))(**v10, 1LL, v21);
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)(*v10)[1] + 48LL))((*v10)[1], 0LL, &v16);
    (*(void (__fastcall **)(__int64, __int64, LONG *))(*(_QWORD *)(*v10)[1] + 48LL))((*v10)[1], 1LL, v17);
    v18.right = v17[0];
    v18.left = v22;
    v19.left = v22 + ((unsigned int)(v17[0] - v22 - v8) >> 1);
    v19.right = v8 + v19.left;
  }
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  v6 = CAppLayoutItem::s_CreateInstance_Gutter(&v18, &v19, v14, v15);
  if ( v6 >= 0 )
  {
    *(void **)&v16 = v15[0];
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
    v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
           v10,
           &v16,
           1LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  return (unsigned int)v6;
}
