/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180432E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180270940 (-v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 *     ?_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1804323E4 (-_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1804324B0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ @ 0x18043265C (-_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18043270C (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 */

void __fastcall CVirtualDesktopItemElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // eax
  LONG v7; // r8d
  LONG v8; // edx
  bool v9; // zf
  __int64 *v10; // rdi
  __int64 v11; // rbx
  tagRECT *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  LONG v15; // eax
  LONG v16; // ecx
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  LANGID ThreadUILanguage_0; // ax
  int v22; // ecx
  CSwitchThumbnailFactory *v23[2]; // [rsp+30h] [rbp-19h] BYREF
  tagRECT v24; // [rsp+40h] [rbp-9h] BYREF
  _DWORD v25[2]; // [rsp+50h] [rbp+7h] BYREF
  int v26; // [rsp+58h] [rbp+Fh]
  int v27; // [rsp+5Ch] [rbp+13h]
  LONG v28[4]; // [rsp+60h] [rbp+17h] BYREF
  _DWORD v29[4]; // [rsp+70h] [rbp+27h] BYREF

  *(_QWORD *)&v24.left = *(_QWORD *)(a1 + 216);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v24.left);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    v23,
    (CSwitchThumbnailFactory **)&v24,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v24.left);
  CShrinkButtonElement::v_LayoutChildren(a1, a2, a3);
  v6 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v7 = v6 - *(_DWORD *)(a1 + 312);
  v8 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v28[0] = 0;
  v9 = *(_QWORD *)(a1 + 864) == 0LL;
  v28[2] = v8;
  v28[3] = v6;
  v28[1] = v7;
  if ( v9 || !*(_QWORD *)(a1 + 856) || v8 != *(_DWORD *)(a1 + 848) || v6 - v7 != *(_DWORD *)(a1 + 852) )
  {
    v24.left = v8;
    v24.top = v6 - v7;
    CVirtualDesktopItemElement::_CreateBackgroundVisual((CVirtualDesktopItemElement *)a1, (const struct tagSIZE *)&v24);
  }
  if ( !*(_QWORD *)(a1 + 872) )
    CVirtualDesktopItemElement::_CreateBorderVisual((CVirtualDesktopItemElement *)a1);
  v10 = *(__int64 **)(a1 + 864);
  if ( v10 )
  {
    v11 = *v10;
    v12 = CVirtualDesktopItemElement::_CalcSuperthumbnailRect(a1, &v24, v28);
    (*(void (__fastcall **)(__int64 *, tagRECT *, _QWORD, _QWORD))(v11 + 24))(v10, v12, 0LL, 0LL);
  }
  v13 = *(_QWORD *)(a1 + 856);
  if ( v13 )
    (*(void (__fastcall **)(__int64, LONG *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, v28, 0LL, 0LL);
  v14 = *(_QWORD *)(a1 + 872);
  if ( v14 )
    (*(void (__fastcall **)(__int64, LONG *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, v28, 0LL, 0LL);
  v15 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v16 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v29[0] = 0;
  v29[1] = 0;
  v24.left = v15;
  v24.top = v16;
  v29[2] = v15;
  v29[3] = v16;
  if ( v15 != *(_DWORD *)(a1 + 880) || v16 != *(_DWORD *)(a1 + 884) )
    CVirtualDesktopItemElement::_CreateOverlayVisual(
      (CVirtualDesktopItemElement *)a1,
      (const struct Geometry::CSize *)&v24);
  v17 = *(_QWORD *)(a1 + 888);
  if ( v17 )
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v29, 0LL, 0LL);
  v18 = *(_DWORD *)(a1 + 416);
  v26 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 412) - *(_DWORD *)(a1 + 48);
  v19 = v26 - *(_DWORD *)(a1 + 648);
  v25[1] = v18;
  v20 = *(_DWORD *)(a1 + 652) + v18;
  v25[0] = v19;
  v27 = v20;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
  {
    v22 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) - v25[0];
    v25[0] = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) - v26;
    v26 = v22;
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 816) + 104LL))(*(_QWORD *)(a1 + 816), v25);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v23);
}
