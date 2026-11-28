/*
 * XREFs of ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805065F8
 * Callers:
 *     ?GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805063E0 (-GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GU.c)
 *     ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805064A0 (-GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOR.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::_AggregatePropStore(
        CDelegatePropStoreFactory *this,
        IUnknown *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rdi
  int v10; // esi
  IUnknown *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  signed int v14; // esi
  __int64 v15; // r15
  HRESULT i; // r14d
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF
  void **v20; // [rsp+40h] [rbp-38h]
  IUnknown *prgpunkStores[4]; // [rsp+48h] [rbp-30h] BYREF

  v20 = a5;
  if ( (a3 & 7) != 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             v20);
  v9 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 4);
  v10 = 0;
  if ( v9 && (**v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, prgpunkStores) >= 0
    || (int)IUnknown_QueryObject(
              *((CDefView **)this + 2),
              (const struct _GUID *)&OID_OverridePropStore,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)prgpunkStores) >= 0 )
  {
    v10 = 1;
  }
  if ( *((_QWORD *)this + 5)
    && CoCreateInstance(
         &CLSID_PropertyStoreOverFolderFinal,
         0LL,
         1u,
         &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
         (LPVOID *)SecuritySet) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
           *(_QWORD *)SecuritySet,
           *((_QWORD *)this + 5),
           0LL) >= 0
      && (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
           *(_QWORD *)SecuritySet,
           &GUID_227deb48_13be_42a1_a8ab_b241d29f4829,
           &v19) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, a3) >= 0 )
      {
        v11 = *(IUnknown **)SecuritySet;
        v12 = v10++;
        prgpunkStores[v12] = *(IUnknown **)SecuritySet;
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->AddRef)(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  v13 = v10;
  v14 = v10 + 1;
  prgpunkStores[v13] = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  if ( (int)IUnknown_QueryObject(
              *((CDefView **)this + 2),
              &OID_DefaultPropStore,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&prgpunkStores[v14]) >= 0 )
    ++v14;
  v15 = 0LL;
  for ( i = PSCreateMultiplexPropertyStore(prgpunkStores, v14, a4, v20); v15 < v14; ++v15 )
    ((void (__fastcall *)(IUnknown *))prgpunkStores[v15]->lpVtbl->Release)(prgpunkStores[v15]);
  if ( i < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             v20);
  return (unsigned int)i;
}
