/*
 * XREFs of ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z @ 0x1804E4020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutItemEnum@@@12@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Z @ 0x1804E3610 (--$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@.c)
 */

__int64 __fastcall CAppLayout::GetItemEnum(CAppLayout *this, IAppLayoutItemEnum **ppEnum)
{
  CAppLayoutItemEnum *ptr; // rbx
  unsigned int v4; // edi
  Microsoft::WRL::ComPtr<CAppLayoutItemEnum> v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF
  IAppLayoutItem *v9; // [rsp+70h] [rbp+18h] BYREF
  IAppLayout *v10; // [rsp+78h] [rbp+20h] BYREF

  v8 = 1;
  *ppEnum = 0LL;
  v7 = 0;
  v9 = 0LL;
  v10 = (IAppLayout *)((unsigned __int64)this & -(__int64)(this != (CAppLayout *)32));
  Microsoft::WRL::Details::Make<CAppLayoutItemEnum,IAppLayout * &,IAppLayoutItem * &,enum ABSOLUTE_DIRECTION &,enum APP_LAYOUT_ENUM_FLAGS &>(
    &v6,
    &v10,
    &v9,
    (ABSOLUTE_DIRECTION *)&v8,
    (APP_LAYOUT_ENUM_FLAGS *)&v7);
  ptr = v6.ptr_;
  if ( v6.ptr_ )
  {
    v4 = v6.ptr_->QueryInterface(v6.ptr_, &GUID_7f470db3_d746_469a_ba93_c7979e5faad9, (void **)ppEnum);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
