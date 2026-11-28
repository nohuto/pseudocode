/*
 * XREFs of ?GetDestinationRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x1800118FC
 * Callers:
 *     ?GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180010040 (-GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUta.c)
 * Callees:
 *     ?GetThumbnailLocation@CSwitchItemElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180011D70 (-GetThumbnailLocation@CSwitchItemElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?AsElement@CSwitchItemElement@@UEAA?AV?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x180011DB0 (-AsElement@CSwitchItemElement@@UEAA-AV-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x180034CA4 (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::GetDestinationRect(
        MultitaskingViewAnimationCoordinatorBase *this,
        struct ISwitchItemElement *a2,
        struct tagRECT *a3)
{
  __int64 (__fastcall *v5)(struct ISwitchItemElement *, _BYTE *); // rax
  __int128 *ThumbnailLocation; // rax
  __int128 v7; // xmm6
  __int64 (__fastcall *v8)(struct ISwitchItemElement *, _BYTE *); // rax
  __int64 *v9; // rax
  __int64 v10; // rdx
  _BYTE v12[16]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+30h] [rbp-58h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-38h] BYREF

  v5 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, _BYTE *))(*(_QWORD *)a2 + 40LL);
  if ( (char *)v5 == (char *)CSwitchItemElement::GetThumbnailLocation )
    ThumbnailLocation = (__int128 *)CSwitchItemElement::GetThumbnailLocation(a2, v15);
  else
    ThumbnailLocation = (__int128 *)v5(a2, v15);
  v7 = *ThumbnailLocation;
  v8 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, _BYTE *))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v8 == (char *)CSwitchItemElement::AsElement )
    v9 = (__int64 *)CSwitchItemElement::AsElement(a2, v12);
  else
    v9 = (__int64 *)v8(a2, v12);
  v10 = *v9;
  v13 = v7;
  ElementHelpers::MapElementRectToAncestor(&v14, v10, 0LL, &v13);
  *a3 = v14;
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(v12);
  return 0LL;
}
