/*
 * XREFs of ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F5DF8
 * Callers:
 *     ?GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4FC0 (-GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GU.c)
 *     ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F5060 (-GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOR.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007CCD4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::_AggregatePropStore(
        CDelegatePropStoreFactory *this,
        IUnknown *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rcx
  unsigned int v10; // edi
  LPVOID v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  DWORD v14; // edi
  HRESULT v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rdi
  int v18; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *prgpunkStores[4]; // [rsp+40h] [rbp-30h] BYREF

  if ( (a3 & 7) != 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  v9 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 4);
  v10 = 0;
  if ( v9 && (**v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, prgpunkStores) >= 0
    || (int)IUnknown_QueryObject(
              *((struct IUnknown **)this + 2),
              &OID_OverridePropStore,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)prgpunkStores) >= 0 )
  {
    v10 = 1;
  }
  if ( *((_QWORD *)this + 5)
    && CoCreateInstance(&CLSID_PropertyStoreOverFolderFinal, 0LL, 1u, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 5), 0LL) >= 0
      && (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &GUID_227deb48_13be_42a1_a8ab_b241d29f4829, &v21) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, a3) >= 0 )
      {
        v11 = ppv;
        v12 = v10++;
        prgpunkStores[v12] = (IUnknown *)ppv;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 8LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v13 = v10;
  v14 = v10 + 1;
  prgpunkStores[v13] = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  if ( (int)IUnknown_QueryObject(
              *((struct IUnknown **)this + 2),
              &OID_DefaultPropStore,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&prgpunkStores[v14]) >= 0 )
    ++v14;
  v15 = PSCreateMultiplexPropertyStore(prgpunkStores, v14, a4, a5);
  v16 = v14;
  v17 = 0LL;
  v18 = v15;
  if ( v16 )
  {
    do
    {
      ((void (__fastcall *)(IUnknown *))prgpunkStores[v17]->lpVtbl->Release)(prgpunkStores[v17]);
      ++v17;
    }
    while ( v17 < v16 );
  }
  if ( v18 < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  return (unsigned int)v18;
}
