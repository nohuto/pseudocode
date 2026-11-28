/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x180578AC4
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x180578B34 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1805789D4 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  const unsigned __int16 *v4; // rdx
  struct IAssociationArray *v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, struct IAssociationArray **))a1->lpVtbl->Init)(
         a1,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         &v6) >= 0 )
    v3 = IsVerbHandlerAppxPackaged(v6, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v3;
}
