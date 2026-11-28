/*
 * XREFs of ?_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180259ED0
 * Callers:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_s_GetExtrinsicStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x1804A4EA0 (-_s_GetExtrinsicStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@A.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18005BE54 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800A2944 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801924B0 (-STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18025A04C (-_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040A6FC (-CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetExtrinsicStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  int Data; // ebx
  void **v8; // r8
  unsigned int PropertyStoreFlags; // eax
  __int64 v10; // r8
  __int64 v11; // r10
  int v12; // eax
  struct _GUID v14; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct _WIN32_FIND_DATAW v16; // [rsp+50h] [rbp-B0h] BYREF

  *a5 = 0LL;
  Data = (*(__int64 (__fastcall **)(_QWORD, GUID *, unsigned __int8 *, const struct _tagpropertykey *))(**((_QWORD **)this + 3) + 32LL))(
           *((_QWORD *)this + 3),
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           v14.Data4,
           a4);
  if ( Data >= 0 )
  {
    Data = DisplayNameOfAsString(
             *(struct IShellFolder **)v14.Data4,
             *((const ITEMIDLIST **)this + 4),
             0x8000u,
             (unsigned __int16 **)&pv);
    if ( Data >= 0 )
    {
      Data = CFSPropertyStoreFactory::_GetWin32FindData(this, *(struct IShellFolder2 **)v14.Data4, &v16);
      if ( Data >= 0 )
      {
        Data = Windows::Internal::FilePlaceholderHelper::CreateExtrinsicPropertyStore(
                 (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
                 &v14,
                 v8);
        if ( Data >= 0 )
        {
          PropertyStoreFlags = STGMFromGetPropertyStoreFlags(a3);
          v12 = (*(__int64 (__fastcall **)(__int64, LPVOID, struct _WIN32_FIND_DATAW *, _QWORD))(v10 + 24))(
                  v11,
                  pv,
                  &v16,
                  PropertyStoreFlags);
          Data = v12;
          if ( v12 < 0 )
          {
            if ( (unsigned int)IsErrorNotFoundHResult(v12) )
              Data = -2147467263;
          }
          else
          {
            Data = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))&v14.Data1)(
                     *(_QWORD *)&v14.Data1,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     a5);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v14.Data1 + 16LL))(*(_QWORD *)&v14.Data1);
        }
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14.Data4 + 16LL))(*(_QWORD *)v14.Data4);
  }
  return (unsigned int)Data;
}
