/*
 * XREFs of ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x1803F7E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEBQEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1803F0CAC (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x18040FB40 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 */

__int64 __fastcall CObservableItemCollection::SetItemCollection(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int v6; // esi
  IUnknown **v7; // rdi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v9; // rax
  int v10; // eax
  bool v11; // r15
  _QWORD *v12; // r14
  IUnknown *v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+28h] [rbp-40h] BYREF
  int v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = a2;
  v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a3)[6])(a3, &v16);
  if ( v6 >= 0 )
  {
    v7 = (IUnknown **)(a1 + 88);
    v8 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 88);
    if ( !v8 || *(_DWORD *)(a1 + 236) != v16 || a2 != *(_DWORD *)(a1 + 224) || !(unsigned int)SHIsSameObject(v8, a3) )
    {
      if ( *v7 )
      {
        IUnknown_SetSite(*v7, 0LL);
        v9 = *(_QWORD *)(a1 + 96);
        if ( v9 )
        {
          *(_QWORD *)(v9 + 40) = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 96));
        }
        if ( *(_DWORD *)(a1 + 84) )
        {
          v10 = ((__int64 (__fastcall *)(IUnknown *))(*v7)->lpVtbl[5].QueryInterface)(*v7);
          *(_DWORD *)(a1 + 84) = 0;
          v6 = v10;
        }
      }
      if ( v6 >= 0 )
      {
        v11 = *v7 != 0LL;
        Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=(a1 + 88, a3);
        v12 = (_QWORD *)(a1 + 96);
        *(_DWORD *)(a1 + 236) = v16;
        *(_DWORD *)(a1 + 224) = a2;
        v15 = a1 - 64;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 96));
        v6 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection * const,enum ITEM_COLLECTION_FLAGS &>(
               (__int64 *)(a1 + 96),
               &v15,
               &v17);
        if ( v6 >= 0 )
        {
          v13 = *(IUnknown **)(a1 + 56);
          if ( v13 )
            IUnknown_SetSite(*v7, v13);
          v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v7)->lpVtbl[4].Release)(*v7, *v12, a1 + 84);
          if ( v6 >= 0 )
          {
            if ( v11 )
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v12 + 24LL))(
                *v12,
                *(unsigned int *)(a1 + 236),
                0LL);
          }
          else
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 96));
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
