/*
 * XREFs of ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800126D0
 * Callers:
 *     ?Hide@CVirtualDesktopItemElement@@UEAAXXZ @ 0x180024E70 (-Hide@CVirtualDesktopItemElement@@UEAAXXZ.c)
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x180140F50 (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?Hide@CSwitchItemElement@@UEAAXXZ @ 0x18042D450 (-Hide@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Hide@SwitchItemThumbnailElement@@UEAAXXZ @ 0x180435F80 (-Hide@SwitchItemThumbnailElement@@UEAAXXZ.c)
 * Callees:
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800A12D0 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::Hide(CMultitaskingViewElementBase *this)
{
  __int64 (__fastcall *v2)(CMultitaskingViewElementBase *, char *); // rax
  _QWORD *AnimationCoordinator; // rax
  _QWORD *v4; // rdi
  int (__fastcall **v5)(_QWORD *, _QWORD, CMultitaskingViewElementBase *, int *); // rbx
  unsigned int v6; // eax
  bool v7; // bl
  __int64 v8; // rcx
  void (__fastcall *v9)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  if ( *((_BYTE *)this + 64) )
  {
    v2 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, char *))(*(_QWORD *)this + 384LL);
    if ( (char *)v2 == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
      AnimationCoordinator = (_QWORD *)CMultitaskingViewElementBase::GetAnimationCoordinator(this, &v11);
    else
      AnimationCoordinator = (_QWORD *)v2(this, &v11);
    v4 = (_QWORD *)*AnimationCoordinator;
    v5 = (int (__fastcall **)(_QWORD *, _QWORD, CMultitaskingViewElementBase *, int *))(*(_QWORD *)*AnimationCoordinator
                                                                                      + 48LL);
    v6 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 400LL))(this);
    v7 = (*v5)(v4, v6, this, &v10) < 0 || (_BYTE)v10;
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v11);
    if ( v7 )
    {
      v8 = *((_QWORD *)this + 10);
      *((_BYTE *)this + 64) = 0;
      if ( v8 )
      {
        v9 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL);
        if ( (char *)v9 == (char *)CDCompAbstractThumbnail::SetOpacity )
          CDCompAbstractThumbnail::SetOpacity(v8, CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
        else
          v9(v8, CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
      }
    }
  }
}
