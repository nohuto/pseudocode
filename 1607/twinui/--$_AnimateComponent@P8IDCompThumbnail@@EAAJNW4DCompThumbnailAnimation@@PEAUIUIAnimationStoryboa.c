/*
 * XREFs of ??$_AnimateComponent@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZNW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZN12@Z @ 0x180011DE4
 * Callers:
 *     ?SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180011CA0 (-SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetRootThumbnail@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@XZ @ 0x1800A2810 (-GetRootThumbnail@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x1801E5BC0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 */

__int64 __fastcall CSwitchItemElement::_AnimateComponent<long (IDCompThumbnail::*)(double,enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *),double,enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v20; // [rsp+50h] [rbp+18h] BYREF

  v20 = a3;
  if ( !(_DWORD)a2 )
  {
    v15 = a1[74];
    if ( !v15 )
      return 0LL;
    if ( *(double (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v15 + 48LL) == CMultitaskingViewElementBase::GetRootThumbnail )
      CMultitaskingViewElementBase::GetRootThumbnail(v15, &v20);
    else
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v20);
    v12 =  IVirtualDesktopNotification::`vcall'{32,{flat}}(v20, v16, a5, a6);
    v13 = v12;
    if ( v12 >= 0 )
      goto LABEL_16;
    v17 = 360LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v12,
      v18);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    return v13;
  }
  if ( (_DWORD)a2 != 1 )
    return 0LL;
  v7 = a1[75];
  if ( !v7 || (v8 =  IVirtualDesktopNotification::`vcall'{32,{flat}}(v7, a2, a5, a6), v9 = v8, v8 >= 0) )
  {
    v10 = a1[73];
    if ( v10 )
    {
      if ( *(double (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v10 + 48LL) == CMultitaskingViewElementBase::GetRootThumbnail )
        CMultitaskingViewElementBase::GetRootThumbnail(v10, &v20);
      else
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v20);
      if ( !v20 || (v12 =  IVirtualDesktopNotification::`vcall'{32,{flat}}(v20, v11, a5, a6), v13 = v12, v12 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        return 0LL;
      }
      v17 = 374LL;
      goto LABEL_22;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16E,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
    (const char *)(unsigned int)v8,
    v18);
  return v9;
}
