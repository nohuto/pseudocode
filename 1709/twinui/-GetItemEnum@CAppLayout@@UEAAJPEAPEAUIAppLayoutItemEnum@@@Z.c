/*
 * XREFs of ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z @ 0x1804A80B0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A9C38 (-s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTIO.c)
 */

HRESULT __fastcall CAppLayout::GetItemEnum(CAppLayout *this, IAppLayoutItemEnum **ppEnum)
{
  const _GUID *v3; // [rsp+20h] [rbp-18h]

  return CAppLayoutItemEnum::s_CreateInstance(
           (IAppLayout *)(-(__int64)(this != (CAppLayout *)48) & (unsigned __int64)this),
           0LL,
           AD_RIGHT,
           ALEF_NONE,
           v3,
           (void **)ppEnum);
}
