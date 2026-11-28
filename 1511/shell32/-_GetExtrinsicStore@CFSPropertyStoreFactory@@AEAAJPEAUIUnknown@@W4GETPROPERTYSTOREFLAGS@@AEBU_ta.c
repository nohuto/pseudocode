/*
 * XREFs of ?_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18021E4F0
 * Callers:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18006D0B4 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_s_GetExtrinsicStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18049D830 (-_s_GetExtrinsicStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@A.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfAsString @ 0x180111800 (DisplayNameOfAsString.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180127910 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E4FA8 (-CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049CA20 (-STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z.c)
 *     ?_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18049D378 (-_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetExtrinsicStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  int Data; // esi
  void **v8; // r8
  __int64 v9; // rsi
  __int64 v10; // r9
  __int64 PropertyStoreFlags; // rbx
  int v12; // eax
  struct IShellFolder2 *v14; // [rsp+20h] [rbp-E0h] BYREF
  struct _GUID v15; // [rsp+28h] [rbp-D8h] BYREF
  struct _WIN32_FIND_DATAW v16; // [rsp+40h] [rbp-C0h] BYREF

  *a5 = 0LL;
  Data = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IShellFolder2 **, const struct _tagpropertykey *))(**((_QWORD **)this + 3) + 32LL))(
           *((_QWORD *)this + 3),
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v14,
           a4);
  if ( Data >= 0 )
  {
    Data = DisplayNameOfAsString((IShellFolder *)v14, *((const ITEMIDLIST **)this + 4), 0x8000u, (LPWSTR *)v15.Data4);
    if ( Data >= 0 )
    {
      Data = CFSPropertyStoreFactory::_GetWin32FindData(this, v14, &v16);
      if ( Data >= 0 )
      {
        Data = Windows::Internal::FilePlaceholderHelper::CreateExtrinsicPropertyStore(
                 (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
                 &v15,
                 v8);
        if ( Data >= 0 )
        {
          v9 = *(_QWORD *)&v15.Data1;
          PropertyStoreFlags = STGMFromGetPropertyStoreFlags(a3);
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _WIN32_FIND_DATAW *, __int64))(v10 + 24))(
                  v9,
                  *(_QWORD *)v15.Data4,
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
            Data = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))&v15.Data1)(
                     *(_QWORD *)&v15.Data1,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     a5);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v15.Data1 + 16LL))(*(_QWORD *)&v15.Data1);
        }
      }
      CoTaskMemFree(*(LPVOID *)v15.Data4);
    }
    ((void (__fastcall *)(struct IShellFolder2 *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)Data;
}
