/*
 * XREFs of ?GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@PEAPEAUIAppLayoutItemEnum@@@Z @ 0x1804E40C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutItemEnum@@@12@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Z @ 0x1804E3610 (--$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@.c)
 */

__int64 __fastcall CAppLayout::GetItemEnumEx(
        CAppLayout *this,
        IAppLayoutItem *pItemStart,
        ABSOLUTE_DIRECTION direction,
        APP_LAYOUT_ENUM_FLAGS flags,
        IAppLayoutItemEnum **ppEnum)
{
  IAppLayoutItemEnum **v5; // rdi
  IAppLayoutItemEnum **v6; // rbx
  unsigned int v7; // edi
  IAppLayoutItem *v9; // [rsp+50h] [rbp+8h] BYREF
  IAppLayout *v10; // [rsp+58h] [rbp+10h] BYREF
  APP_LAYOUT_ENUM_FLAGS v11; // [rsp+60h] [rbp+18h] BYREF
  ABSOLUTE_DIRECTION v12; // [rsp+68h] [rbp+20h] BYREF

  v5 = ppEnum;
  v11 = flags;
  v12 = direction;
  v9 = pItemStart;
  *ppEnum = 0LL;
  v10 = (IAppLayout *)((unsigned __int64)this & -(__int64)(this != (CAppLayout *)32));
  Microsoft::WRL::Details::Make<CAppLayoutItemEnum,IAppLayout * &,IAppLayoutItem * &,enum ABSOLUTE_DIRECTION &,enum APP_LAYOUT_ENUM_FLAGS &>(
    (Microsoft::WRL::ComPtr<CAppLayoutItemEnum> *)&ppEnum,
    &v10,
    &v9,
    &v12,
    &v11);
  v6 = ppEnum;
  if ( ppEnum )
  {
    v7 = ((__int64 (__fastcall *)(IAppLayoutItemEnum **, GUID *, IAppLayoutItemEnum **))(*ppEnum)->__vftable)(
           ppEnum,
           &GUID_7f470db3_d746_469a_ba93_c7979e5faad9,
           v5);
    ((void (__fastcall *)(IAppLayoutItemEnum **))(*v6)[2].__vftable)(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
