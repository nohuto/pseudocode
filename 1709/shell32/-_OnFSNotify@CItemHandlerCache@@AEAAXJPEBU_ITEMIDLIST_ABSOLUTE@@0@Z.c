/*
 * XREFs of ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034AB74
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18034B2C0 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     SHILAliasTranslate @ 0x18003CE20 (SHILAliasTranslate.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180095BCC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x1802D50B0 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ??$CreateRefCountedObj@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@XZ @ 0x180349A78 (--$CreateRefCountedObj@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@YA-AV-$ComPtr@V-$CRefCountedO.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___ @ 0x180349AC0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x180349CD8 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?_DoesPathMatchAnyConstituent@@YAHPEBGPEAUHANDLERINFO@@@Z @ 0x18034A6F4 (-_DoesPathMatchAnyConstituent@@YAHPEBGPEAUHANDLERINFO@@@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x18034AF1C (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 */

void __fastcall CItemHandlerCache::_OnFSNotify(
        CItemHandlerCache *this,
        int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  void *v7; // rbx
  int *v8; // rax
  int v9; // eax
  int i; // r14d
  PVOID ItemPtr; // rax
  PVOID v12; // rsi
  struct IShellItem *v13; // rcx
  IUnknown *v14; // rbx
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  LPCVOID v17; // rbx
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  void *v23; // rcx
  LPITEMIDLIST v24; // rcx
  HDSA hdsa; // [rsp+20h] [rbp-69h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-61h] BYREF
  int v27; // [rsp+30h] [rbp-59h]
  __int64 v28; // [rsp+34h] [rbp-55h]
  int v29; // [rsp+3Ch] [rbp-4Dh]
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCVOID dwItem2; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-31h] BYREF
  struct IShellItem *v34; // [rsp+60h] [rbp-29h] BYREF
  __int64 v35; // [rsp+68h] [rbp-21h] BYREF
  int v36; // [rsp+70h] [rbp-19h]
  __int16 dwItem1; // [rsp+78h] [rbp-11h] BYREF
  int dwItem1_2; // [rsp+7Ah] [rbp-Fh]
  __int16 dwItem1_6; // [rsp+7Eh] [rbp-Bh]
  int v40; // [rsp+80h] [rbp-9h]
  _QWORD *v41; // [rsp+88h] [rbp-1h] BYREF
  LPCWSTR pszPrefix; // [rsp+90h] [rbp+7h] BYREF
  __int64 v43; // [rsp+98h] [rbp+Fh]
  __int64 v44; // [rsp+A0h] [rbp+17h]

  hdsa = 0LL;
  if ( CDSA_Base<HANDLERINFO>::Create(&hdsa, 5) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      DataAccessCaches_InvalidateForLibrary(ppv);
      v7 = ppv;
      pszPrefix = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPrefix);
      v43 = -1LL;
      v44 = -1LL;
      (*(void (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pszPrefix);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      *((_DWORD *)this + 18) = 1;
      v8 = (int *)*((_QWORD *)this + 2);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      for ( i = v9 - 1; i >= 0; --i )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
        punk = 0LL;
        v12 = ItemPtr;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        if ( SHCreateItemFromIDList(
               *((LPCITEMIDLIST *)v12 + 1),
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&punk) >= 0 )
        {
          if ( a2 == 256 || a2 == 32 )
            _PopulateConstituentItems(v13, (struct HANDLERINFO *)v12);
          v34 = 0LL;
          if ( a2 == 4096 )
          {
            v14 = punk;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
            ((void (__fastcall *)(IUnknown *, struct IShellItem **))v14->lpVtbl[1].AddRef)(v14, &v34);
          }
          if ( AreItemsEqualByPath((struct IShellItem *)ppv, (struct IShellItem *)punk)
            || v34 && AreItemsEqualByPath((struct IShellItem *)ppv, v34)
            || pszPrefix && (unsigned int)_DoesPathMatchAnyConstituent(pszPrefix, (struct HANDLERINFO *)v12) )
          {
            if ( (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v12) >= 0 )
              g_pfn_DSA_DeleteItem(*((HDSA *)this + 2), i);
            if ( a2 == 256 || a2 == 128 || a2 == 32 || a2 == 64 )
            {
              dwItem1_6 = 0;
              dwItem1 = 10;
              dwItem1_2 = 15;
              v40 = 0;
              SHChangeNotify(0x4000000, 0, &dwItem1, 0LL);
              ppidl = 0LL;
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                dwItem2 = 0LL;
                if ( (int)SHILAliasTranslate(ppidl, v15, 4, (LPITEMIDLIST *)&dwItem2) >= 0 )
                {
                  v35 = 1441802LL;
                  v36 = 0;
                  if ( a2 == 256 || a2 == 32 )
                  {
                    CreateRefCountedObj<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>((__int64 *)&v41);
                    v16 = v41;
                    if ( v41 )
                    {
                      v17 = dwItem2;
                      dwItem2 = 0LL;
                      v18 = (void *)v41[1];
                      v41[1] = 0LL;
                      CoTaskMemFree(v18);
                      v16[1] = v17;
                      v26 = v16;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
                      v28 = v35;
                      v27 = a2;
                      v29 = v36;
                      Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___(
                        v20,
                        v19,
                        v21,
                        (__int64)&v26);
                      if ( v26 )
                        (*(void (__fastcall **)(_QWORD *))(*v26 + 16LL))(v26);
                      v22 = *v16;
                      v41 = 0LL;
                      (*(void (__fastcall **)(_QWORD *))(v22 + 16))(v16);
                    }
                  }
                  else
                  {
                    SHChangeNotify(0x4000000, 0x3000u, &v35, dwItem2);
                  }
                }
                v23 = (void *)dwItem2;
                dwItem2 = 0LL;
                CoTaskMemFree(v23);
              }
              v24 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v24);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      }
      *((_DWORD *)this + 18) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPrefix);
    }
    if ( hdsa )
      g_pfn_DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)DSA_ClearHandlerInfo, 0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
}
