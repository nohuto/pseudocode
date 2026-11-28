/*
 * XREFs of GridLayoutFactory::_ForEachGridItem__lambda_66f7de167de8a4061a3b35deaf13bdce___ @ 0x1800DD990
 * Callers:
 *     ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800DDBDC (-_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005DB20 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_66f7de167de8a4061a3b35deaf13bdce_::operator() @ 0x1800F7384 (_lambda_66f7de167de8a4061a3b35deaf13bdce_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_ForEachGridItem__lambda_66f7de167de8a4061a3b35deaf13bdce___(
        const GridLayoutFactory::_AssignItemsToRows::__l2::<lambda_66f7de167de8a4061a3b35deaf13bdce> *lambda,
        IMultitaskingViewGridElement *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  CEnumerableObjectCollection *this; // rcx
  HRESULT (__fastcall *GetAt)(IObjectCollection *, unsigned int, const _GUID *const, void **); // rax
  int v9; // eax
  int v10; // eax
  IMultitaskingViewGridElement *ptr; // rcx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int cItems; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> spGridItem; // [rsp+60h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(GridLayoutFactory *const, unsigned int *))(*(_QWORD *)lambda[13].__this + 24LL))(
         lambda[13].__this,
         &cItems);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFDu,
      "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      v4);
  }
  else
  {
    v6 = 0;
    if ( !cItems )
      return 0LL;
    while ( 1 )
    {
      spGridItem.ptr_ = 0LL;
      this = (CEnumerableObjectCollection *)lambda[13].__this;
      GetAt = this->GetAt;
      if ( (char *)GetAt == (char *)CEnumerableObjectCollection::GetAt )
        v9 = CEnumerableObjectCollection::GetAt(
               this,
               v6,
               &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
               (void **)&spGridItem.ptr_);
      else
        v9 = GetAt(this, v6, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, (void **)&spGridItem.ptr_);
      v5 = v9;
      if ( v9 < 0 )
      {
        v13 = v9;
        v14 = 258;
        goto LABEL_14;
      }
      v10 = lambda_66f7de167de8a4061a3b35deaf13bdce_::operator()(a2);
      v5 = v10;
      if ( v10 < 0 )
        break;
      ptr = spGridItem.ptr_;
      if ( spGridItem.ptr_ )
      {
        spGridItem.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      if ( ++v6 >= cItems )
        return 0LL;
    }
    v13 = v10;
    v14 = 259;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridItem);
  }
  return v5;
}
