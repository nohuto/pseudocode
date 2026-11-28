/*
 * XREFs of ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180211C60
 * Callers:
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3DA0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCurrentThread(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  HSTRING v4; // rbx
  int ActivationFactory; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, const struct _GUID *); // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v8 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.Core.CoreWindow", 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v4 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_4d239005_3c2a_41b1_9022_536bb9cf93b1, &v8);
  if ( ActivationFactory >= 0 )
  {
    v9 = 0LL;
    v6 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, const struct _GUID *)))(*(_QWORD *)v6 + 48LL))(
      v6,
      &v9);
    if ( v9 )
      ActivationFactory = (**v9)(v9, &GUID_79b9d5f2_879e_4b89_b798_79e47598030c, a2);
    else
      ActivationFactory = -2147023728;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)ActivationFactory;
}
