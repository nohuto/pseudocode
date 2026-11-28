/*
 * XREFs of ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z @ 0x18046CDD8
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18046CA04 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801A3048 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::_OverrideSortOrder(
        LPCWSTR *this,
        struct IObjectCollection *a2,
        struct IObjectCollection **a3)
{
  unsigned int v6; // r14d
  unsigned int v7; // esi
  int v8; // ebx
  void *v9; // rbx
  const WCHAR **v10; // r9
  const WCHAR *lpString2; // rdx
  __int64 cchCount2; // rax
  const struct _GUID *v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned int v16; // eax
  void *v18; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-11h] BYREF
  __int64 v20; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+68h] [rbp-1h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp+7h] BYREF
  int cchCount1[2]; // [rsp+78h] [rbp+Fh]
  __int64 v24; // [rsp+80h] [rbp+17h]

  *a3 = 0LL;
  v6 = -1;
  v7 = 0;
  v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v19);
  if ( v8 >= 0 )
  {
    do
    {
      if ( v7 >= v19 || v6 != -1 )
        break;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, void **))a2->lpVtbl->GetAt)(
             a2,
             v7,
             &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
             &v18);
      if ( v8 >= 0 )
      {
        v9 = v18;
        lpString1 = 0LL;
        *(_QWORD *)cchCount1 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        *(_QWORD *)cchCount1 = -1LL;
        v24 = -1LL;
        v8 = (*(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v9 + 24LL))(v9, &lpString1);
        if ( v8 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString1);
          lpString2 = *v10;
          cchCount2 = -1LL;
          do
            ++cchCount2;
          while ( lpString2[cchCount2] );
          if ( CompareStringEx(this[15], 0x20010u, lpString1, cchCount1[0], lpString2, cchCount2, 0LL, 0LL, 0LL) == 2 )
            v6 = v7;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      ++v7;
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 )
    {
      if ( v6 == -1 )
      {
        *a3 = a2;
        ((void (__fastcall *)(struct IObjectCollection *))a2->lpVtbl->AddRef)(a2);
      }
      else
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
        v8 = CEnumerableObjectCollection::CreateInstance(v14, v13, &v18);
        if ( v8 >= 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
          v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                 a2,
                 v6,
                 &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                 &v21);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v18 + 40LL))(v18, v21);
            v15 = 0;
            v16 = v19;
            if ( v19 )
            {
              while ( v8 >= 0 )
              {
                if ( v15 != v6 )
                {
                  v20 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
                  v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                         a2,
                         v15,
                         &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                         &v20);
                  if ( v8 >= 0 )
                    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v18 + 40LL))(v18, v20);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
                  v16 = v19;
                }
                if ( ++v15 >= v16 )
                  goto LABEL_23;
              }
            }
            else
            {
LABEL_23:
              if ( v8 >= 0 )
              {
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
                v8 = 0;
                *a3 = (struct IObjectCollection *)v18;
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
      }
    }
  }
  return (unsigned int)v8;
}
