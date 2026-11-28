/*
 * XREFs of ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801CAE3C
 * Callers:
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801CA1F0 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // ebx
  IUnknown *v4; // rbx
  IUnknown **v5; // rdi
  int v7; // [rsp+60h] [rbp+8h] BYREF
  IUnknown *pProxy; // [rsp+68h] [rbp+10h] BYREF

  ppv = (LPVOID *)((char *)this + 184);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Instance = CoCreateInstance(&CLSID_RadioManagementAPI, 0LL, 4u, &GUID_db3afbfb_08e6_46c6_aa70_bf9a34c30ab7, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)*ppv + 24LL))(*ppv, &v7);
    if ( Instance >= 0 )
    {
      if ( v7 )
      {
        pProxy = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
        Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))*ppv)(
                     *ppv,
                     &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                     &pProxy);
        if ( Instance >= 0 )
        {
          Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
          if ( Instance >= 0 )
          {
            v4 = pProxy;
            v5 = (IUnknown **)((char *)this + 192);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
            Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))v4->__vftable[1].AddRef)(
                         v4,
                         &GUID_b453e674_f489_41c5_9955_983c9fc264b2,
                         (char *)this + 192);
            if ( Instance >= 0 )
            {
              Instance = CoSetProxyBlanket(*v5, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v5)->__vftable[1].Release)(
                             *v5,
                             (char *)this + 168,
                             (char *)this + 200);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
      }
    }
  }
  return (unsigned int)Instance;
}
