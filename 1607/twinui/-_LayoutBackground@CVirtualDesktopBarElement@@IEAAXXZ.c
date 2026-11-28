/*
 * XREFs of ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1800228E8
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ @ 0x1800222D0 (-v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_eb2ade750cd6236e47047cb7c2e1e38a_@@@@UEAAXXZ @ 0x180431380 (-Run@-$ObservablePropertyCallback@V_lambda_eb2ade750cd6236e47047cb7c2e1e38a_@@@@UEAAXXZ.c)
 * Callees:
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800A12D0 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSingleDesktopMode@CVirtualDesktopContainerElement@@UEAAAEAV?$ObservableProperty@_N@@XZ @ 0x1801A5630 (-GetSingleDesktopMode@CVirtualDesktopContainerElement@@UEAAAEAV-$ObservableProperty@_N@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopBarElement::_LayoutBackground(CVirtualDesktopBarElement *this)
{
  int v2; // eax
  int v3; // edx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(CVirtualDesktopBarElement *, __int128 *); // rax
  _QWORD *AnimationCoordinator; // rax
  bool v7; // bl
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64, __int128 *, _QWORD, _QWORD); // rax
  __int64 (*v10)(void); // rax
  _BYTE *SingleDesktopMode; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  void (__fastcall *v14)(__int64, __int64, _QWORD, _QWORD); // rax
  __int64 v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdx
  _BYTE v19[16]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF

  LODWORD(v20) = 0;
  v2 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v3 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  *(_QWORD *)&v21 = 0LL;
  HIDWORD(v21) = v2;
  v4 = *(_QWORD *)this;
  DWORD2(v21) = v3;
  v5 = *(__int64 (__fastcall **)(CVirtualDesktopBarElement *, __int128 *))(v4 + 384);
  if ( (char *)v5 == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = (_QWORD *)CMultitaskingViewElementBase::GetAnimationCoordinator(this, &v20);
  else
    AnimationCoordinator = (_QWORD *)v5(this, &v20);
  v7 = (*(int (__fastcall **)(_QWORD, __int64, CVirtualDesktopBarElement *, __int128 *, _BYTE *))(*(_QWORD *)*AnimationCoordinator
                                                                                                + 56LL))(
         *AnimationCoordinator,
         7LL,
         this,
         &v21,
         v19) < 0
    || v19[0];
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(&v20);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 94);
    v9 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL);
    if ( (char *)v9 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v8, &v21, 0LL, 0LL);
    else
      v9(v8, &v21, 0LL, 0LL);
  }
  v10 = *(__int64 (**)(void))(**((_QWORD **)this + 91) + 40LL);
  if ( v10 == CVirtualDesktopContainerElement::GetSingleDesktopMode )
    SingleDesktopMode = (_BYTE *)CVirtualDesktopContainerElement::GetSingleDesktopMode();
  else
    SingleDesktopMode = (_BYTE *)v10();
  if ( *SingleDesktopMode )
  {
    v12 = *((_QWORD *)this + 94);
    HighContrastAwareOpacity<float>::operator float((char *)this + 224);
    v14 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL);
    if ( (char *)v14 == (char *)CDCompAbstractThumbnail::SetOpacity )
      CDCompAbstractThumbnail::SetOpacity(v12, v13, 0LL, 0LL);
    else
      v14(v12, v13, 0LL, 0LL);
  }
  else
  {
    v16 = (__int64 *)*((_QWORD *)this + 94);
    v17 = *v16;
    HighContrastAwareOpacity<float>::operator float((char *)this + 232);
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(v17 + 32))(v16, v18, 0LL, 0LL);
  }
  v15 = *((_QWORD *)this + 95);
  if ( v15 )
  {
    v20 = v21;
    HIDWORD(v20) = DWORD1(v21);
    DWORD1(v20) = DWORD1(v21) - *((_DWORD *)this + 87);
    (*(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, &v20, 0LL, 0LL);
  }
}
