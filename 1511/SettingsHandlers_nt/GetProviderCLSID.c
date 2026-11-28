/*
 * XREFs of GetProviderCLSID @ 0x180207EAC
 * Callers:
 *     IsProviderLocation @ 0x180208258 (IsProviderLocation.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 */

__int64 __fastcall GetProviderCLSID(__int64 a1, GUID *a2)
{
  HRESULT v3; // esi
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  *a2 = GUID_NULL;
  v3 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 192LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
           v6,
           L"clsid",
           &propvar);
    if ( v3 >= 0 )
    {
      v3 = PropVariantToGUID(&propvar, a2);
      PropVariantClear_0(&propvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
