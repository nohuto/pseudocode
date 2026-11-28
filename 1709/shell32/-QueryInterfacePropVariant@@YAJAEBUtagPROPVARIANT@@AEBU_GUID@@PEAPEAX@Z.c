/*
 * XREFs of ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x180009CD4
 * Callers:
 *     IPropertyStore_GetUnknown @ 0x180009C7C (IPropertyStore_GetUnknown.c)
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028C4C8 (-GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryInterfacePropVariant(const struct tagPROPVARIANT *a1, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( a1->vt == 13 || a1->vt == 66 )
    return (**(__int64 (__fastcall ***)(LARGE_INTEGER, const struct _GUID *))a1->hVal.QuadPart)(a1->hVal, a2);
  return result;
}
