/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180022CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180022FD8 (-_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopNewElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // edx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rcx
  _BYTE v11[16]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  _DWORD v15[4]; // [rsp+50h] [rbp-20h] BYREF

  v12 = *(_QWORD *)(a1 + 744);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v11, &v12, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v12);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 528LL))(a1);
  v6 = *(_DWORD *)(a1 + 52);
  v7 = *(_QWORD *)(a1 + 80);
  LODWORD(v12) = *(_DWORD *)(a1 + 48);
  v13 = v12 + 1;
  HIDWORD(v12) = v6;
  v14 = v6 + 1;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL))(v7, &v12, a2, a3);
  v8 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v9 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v15[0] = 0;
  v15[1] = 0;
  v12 = __PAIR64__(v9, v8);
  v15[2] = v8;
  v15[3] = v9;
  if ( v8 != *(_DWORD *)(a1 + 752) || v9 != *(_DWORD *)(a1 + 756) )
    CVirtualDesktopNewElement::_CreateBackgroundVisual(
      (CVirtualDesktopNewElement *)a1,
      (const struct Geometry::CSize *)&v12);
  v10 = *(_QWORD *)(a1 + 760);
  if ( v10 )
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, v15, 0LL, 0LL);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v11);
}
