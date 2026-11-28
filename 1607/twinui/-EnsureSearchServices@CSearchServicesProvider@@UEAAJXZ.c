/*
 * XREFs of ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ @ 0x1804C1740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::EnsureSearchServices(CSearchServicesProvider *this)
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  LODWORD(this) = (*(__int64 (__fastcall **)(char *, GUID *, GUID *, __int64 *))(*((_QWORD *)this + 4) + 24LL))(
                    (char *)this + 32,
                    &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                    &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                    &v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  return (unsigned int)this;
}
