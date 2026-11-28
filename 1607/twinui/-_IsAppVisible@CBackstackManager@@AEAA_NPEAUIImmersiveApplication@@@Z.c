/*
 * XREFs of ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802ECED0
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18015AFE0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1802EC1A0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBackstackManager::_IsAppVisible(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  char v2; // di
  int v3; // esi
  void *v5; // rbx
  CBackstackManager *v7; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+40h] BYREF

  v7 = this;
  v2 = 0;
  v3 = 0;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &punk) >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_ImmersiveAppPositioner,
           &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3,
           &ppvOut) >= 0 )
    {
      v5 = ppvOut;
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      if ( (*(int (__fastcall **)(void *, GUID *, CBackstackManager **))(*(_QWORD *)v5 + 32LL))(
             v5,
             &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
             &v7) >= 0 )
        v3 = (*(__int64 (__fastcall **)(CBackstackManager *, struct IImmersiveApplication *))(*(_QWORD *)v7 + 160LL))(
               v7,
               a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v3 )
      v2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v2;
}
