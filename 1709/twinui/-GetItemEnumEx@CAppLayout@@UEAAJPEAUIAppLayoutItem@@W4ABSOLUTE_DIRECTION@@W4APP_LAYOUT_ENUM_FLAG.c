/*
 * XREFs of ?GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@PEAPEAUIAppLayoutItemEnum@@@Z @ 0x1804A80E0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A9C38 (-s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTIO.c)
 */

HRESULT __fastcall CAppLayout::GetItemEnumEx(
        CAppLayout *this,
        IAppLayoutItem *pItemStart,
        ABSOLUTE_DIRECTION direction,
        APP_LAYOUT_ENUM_FLAGS flags,
        IAppLayoutItemEnum **ppEnum)
{
  const _GUID *v6; // [rsp+20h] [rbp-18h]

  return CAppLayoutItemEnum::s_CreateInstance(
           (IAppLayout *)(-(__int64)(this != (CAppLayout *)48) & (unsigned __int64)this),
           pItemStart,
           direction,
           flags,
           v6,
           (void **)ppEnum);
}
