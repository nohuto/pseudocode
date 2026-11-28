/*
 * XREFs of _GetBrokeredStorageItemFactory @ 0x1805851F0
 * Callers:
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180585370 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetBrokeredStorageItemFactory(IUnknown **a1, __int64 *a2)
{
  HRESULT Instance; // ebx
  IUnknown *v5; // rbx
  __int64 v6; // rax
  IUnknown *v7; // rax
  IUnknown *pProxy; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF
  CTaskWindow *v11; // [rsp+70h] [rbp+30h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  pProxy = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Instance = CoCreateInstance(
               &CLSID_RuntimeBroker,
               0LL,
               0x100004u,
               &GUID_6040ec14_6557_41f9_a3f7_b1cab7b42120,
               (LPVOID *)&pProxy);
  if ( Instance >= 0 )
  {
    Instance = CoSetProxyBlanket(
                 pProxy,
                 0xFFFFFFFF,
                 0xFFFFFFFF,
                 (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
                 0,
                 3u,
                 (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 0x800u);
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      v5 = pProxy;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11);
      Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, CTaskWindow **))v5->__vftable[2].QueryInterface)(
                   v5,
                   L"Windows.Storage.BrokeredStorageItemFactory",
                   &v11);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        Instance = (**(__int64 (__fastcall ***)(CTaskWindow *, GUID *, __int64 *))v11)(
                     v11,
                     &GUID_a8dcd6f2_ff63_4795_890c_71de22b30be7,
                     &v10);
        if ( Instance >= 0 )
        {
          v6 = v10;
          v10 = 0LL;
          *a2 = v6;
          v7 = pProxy;
          pProxy = 0LL;
          *a1 = v7;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  return (unsigned int)Instance;
}
