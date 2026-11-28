/*
 * XREFs of ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x1803D2A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHIsSameObject @ 0x1801209AC (SHIsSameObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEBQEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1803CB434 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x1805B1250 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 */

__int64 __fastcall CObservableItemCollection::SetItemCollection(__int64 a1, int a2, struct IUnknown *a3)
{
  int v6; // esi
  IUnknown **v7; // r14
  struct IUnknown *v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // r15d
  int v11; // eax
  _QWORD *v12; // r15
  IUnknown *v13; // rdx
  bool v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  int v17; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+88h] [rbp+10h] BYREF

  v18 = a2;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a3->lpVtbl[2].QueryInterface)(a3, &v17);
  if ( v6 >= 0 )
  {
    v7 = (IUnknown **)(a1 + 88);
    v8 = *(struct IUnknown **)(a1 + 88);
    if ( !v8 || *(_DWORD *)(a1 + 236) != v17 || a2 != *(_DWORD *)(a1 + 224) || !(unsigned int)SHIsSameObject(v8, a3) )
    {
      if ( *v7 )
      {
        IUnknown_SetSite(*v7, 0LL);
        v9 = *(_QWORD *)(a1 + 96);
        if ( v9 )
        {
          *(_QWORD *)(v9 + 40) = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 96));
        }
        v10 = *(_DWORD *)(a1 + 84);
        if ( v10 )
        {
          v11 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v7)->lpVtbl[5].QueryInterface)(*v7, v10);
          *(_DWORD *)(a1 + 84) = 0;
          v6 = v11;
        }
      }
      if ( v6 >= 0 )
      {
        v15 = *v7 != 0LL;
        Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=(a1 + 88, a3);
        v12 = (_QWORD *)(a1 + 96);
        *(_DWORD *)(a1 + 236) = v17;
        *(_DWORD *)(a1 + 224) = a2;
        v16 = a1 - 64;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 96));
        v6 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection * const,enum ITEM_COLLECTION_FLAGS &>(
               (__int64 *)(a1 + 96),
               &v16,
               &v18);
        if ( v6 >= 0 )
        {
          v13 = *(IUnknown **)(a1 + 56);
          if ( v13 )
            IUnknown_SetSite(*v7, v13);
          v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v7)->lpVtbl[4].Release)(*v7, *v12, a1 + 84);
          if ( v6 >= 0 )
          {
            if ( v15 )
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v12 + 24LL))(
                *v12,
                *(unsigned int *)(a1 + 236),
                0LL);
          }
          else
          {
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 96));
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
