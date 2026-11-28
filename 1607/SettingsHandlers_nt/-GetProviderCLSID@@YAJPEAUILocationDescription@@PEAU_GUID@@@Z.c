/*
 * XREFs of ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x180177C18
 * Callers:
 *     ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x18017973C (-IsProviderLocation@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetProviderCLSID(struct ILocationDescription *a1, struct _GUID *a2)
{
  HRESULT v3; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  *a2 = GUID_NULL;
  v3 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 192LL))(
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
      PropVariantClear(&propvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
