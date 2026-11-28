/*
 * XREFs of ??$GetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPEAK@Z @ 0x180216948
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180216A48 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
        __int64 *a1,
        __int64 a2,
        PWSTR **a3,
        ULONG *a4)
{
  __int64 v6; // rdi
  HRESULT v7; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v6 = *a1;
  propvar.vt = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(v6, a2, &propvar);
  if ( v7 >= 0 )
    v7 = PropVariantToStringVectorAlloc(&propvar, a3, a4);
  PropVariantClear(&propvar);
  return (unsigned int)v7;
}
