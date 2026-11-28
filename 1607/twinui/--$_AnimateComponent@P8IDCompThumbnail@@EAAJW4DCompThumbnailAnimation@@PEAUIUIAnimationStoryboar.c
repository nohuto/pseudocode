/*
 * XREFs of ??$_AnimateComponent@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z12@Z @ 0x180011F08
 * Callers:
 *     ?AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180011CD0 (-AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetRootThumbnail@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@XZ @ 0x1800A2810 (-GetRootThumbnail@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IDCompThumbnail@@$BHI@AA @ 0x1801E65CC (--_9IDCompThumbnail@@$BHI@AA.c)
 */

__int64 __fastcall CSwitchItemElement::_AnimateComponent<long (IDCompThumbnail::*)(enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *),enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *>(
        _QWORD *a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v18; // [rsp+40h] [rbp+18h] BYREF

  v18 = a3;
  if ( !a2 )
  {
    v14 = a1[74];
    if ( !v14 )
      return 0LL;
    if ( *(double (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v14 + 48LL) == CMultitaskingViewElementBase::GetRootThumbnail )
      CMultitaskingViewElementBase::GetRootThumbnail(v14, &v18);
    else
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v18);
    v11 =  IDCompThumbnail::`vcall'{120,{flat}}(v18, a4, a5);
    v12 = v11;
    if ( v11 >= 0 )
      goto LABEL_16;
    v15 = 360LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v11,
      v16);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    return v12;
  }
  if ( a2 != 1 )
    return 0LL;
  v7 = a1[75];
  if ( !v7 || (v8 =  IDCompThumbnail::`vcall'{120,{flat}}(v7, a4, a5), v9 = v8, v8 >= 0) )
  {
    v10 = a1[73];
    if ( v10 )
    {
      if ( *(double (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v10 + 48LL) == CMultitaskingViewElementBase::GetRootThumbnail )
        CMultitaskingViewElementBase::GetRootThumbnail(v10, &v18);
      else
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v18);
      if ( !v18 || (v11 =  IDCompThumbnail::`vcall'{120,{flat}}(v18, a4, a5), v12 = v11, v11 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        return 0LL;
      }
      v15 = 374LL;
      goto LABEL_22;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16E,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
    (const char *)(unsigned int)v8,
    v16);
  return v9;
}
