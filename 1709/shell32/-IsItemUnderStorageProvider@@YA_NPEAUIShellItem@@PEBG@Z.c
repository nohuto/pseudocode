/*
 * XREFs of ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18003141C
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180031DF0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18047BFCC (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1800315CC (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800319B0 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800319B0.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18009DAF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsItemUnderStorageProvider(struct IShellItem *a1, const unsigned __int16 *a2)
{
  bool v3; // si
  WCHAR *bstrVal; // rbx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64 *, GUID *, PROPVARIANT *); // rax
  int v7; // edi
  bool v8; // zf
  GUID fmtid; // [rsp+20h] [rbp-60h] BYREF
  DWORD pid; // [rsp+30h] [rbp-50h]
  __int64 *v12; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  LARGE_INTEGER hVal; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h]

  v15 = 0LL;
  v16 = 0LL;
  v3 = 0;
  v12 = 0LL;
  bstrVal = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v12, a1, 8LL) >= 0 )
  {
    pid = PKEY_StorageProviderId.pid;
    pvar.vt = 0;
    v5 = *v12;
    v15 = -1LL;
    v16 = -1LL;
    hVal.QuadPart = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v5 + 40);
    fmtid = PKEY_StorageProviderId.fmtid;
    v7 = v6(v12, &fmtid, &pvar);
    if ( v7 >= 0 )
    {
      if ( !pvar.vt )
        v7 = -2147023728;
      if ( v7 >= 0 )
      {
        hVal.QuadPart = 0LL;
        if ( pvar.vt == 31 && pvar.hVal.QuadPart )
        {
          bstrVal = pvar.bstrVal;
          hVal = pvar.hVal;
          memset(&pvar, 0, sizeof(pvar));
        }
        else
        {
          v7 = -2147352571;
        }
      }
    }
    PropVariantClear(&pvar);
    if ( v7 >= 0 )
    {
      if ( a2 )
        v8 = (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                             &hVal,
                             a2,
                             -1LL) == 2;
      else
        v8 = !IsBuiltInStorageProvider(bstrVal);
      v3 = v8;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  if ( bstrVal )
    CoTaskMemFree(bstrVal);
  return v3;
}
