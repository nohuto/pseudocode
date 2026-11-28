/*
 * XREFs of ExecuteItemCommandAsync @ 0x180495DCC
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803CE7F0 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x1804937D0 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C45E0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180491DC4 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ??$QueueTask@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_de1196f62418d903d86bbae853bdb7eb_@@@Z @ 0x180492144 (--$QueueTask@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_1804925EC @ 0x1804925EC (sub_1804925EC.c)
 *     sub_180492C24 @ 0x180492C24 (sub_180492C24.c)
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x1804958F0 (-_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z.c)
 *     SetICIKeyModifiers @ 0x1804F3D0C (SetICIKeyModifiers.c)
 *     GetLastActiveQueryFormulationView @ 0x180591C3C (GetLastActiveQueryFormulationView.c)
 */

__int64 __fastcall ExecuteItemCommandAsync(IUnknown *punk, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v9; // eax
  int v10; // eax
  unsigned int LastActiveQueryFormulationView; // ebx
  int v12; // r14d
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+40h] [rbp-81h] BYREF
  __int128 v21; // [rsp+48h] [rbp-79h] BYREF
  int v22; // [rsp+58h] [rbp-69h]
  __int64 v23[9]; // [rsp+60h] [rbp-61h] BYREF
  HWND phwnd; // [rsp+A8h] [rbp-19h] BYREF
  void *ppv; // [rsp+B0h] [rbp-11h] BYREF
  IUnknown *punka; // [rsp+B8h] [rbp-9h] BYREF
  void *ppvOut; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+7h] BYREF
  BOOL v29[2]; // [rsp+D0h] [rbp+Fh] BYREF

  v20 = 68157440;
  SetICIKeyModifiers(&v20);
  v9 = v20;
  if ( a5 )
  {
    v9 = v20 | 0x400;
    v20 |= 0x400u;
  }
  if ( !a3 )
    v20 = v9 | 1;
  GetWindowFromSite(punk, &phwnd);
  ppvOut = 0LL;
  v22 = 4;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &GUID_db993c09_9f95_4973_8782_25491e171afe,
         &ppvOut) >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 128LL))(ppvOut);
    ppv = 0LL;
    v22 = v10;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
    if ( IUnknown_GetSite((IUnknown *)ppvOut, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      LastActiveQueryFormulationView = 0;
      punka = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punka);
      if ( IUnknown_QueryService(
             (IUnknown *)ppv,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             (void **)&punka) >= 0 )
        LastActiveQueryFormulationView = GetLastActiveQueryFormulationView(punka);
      _GetHWNDForSearchView((IUnknown *)ppv, LastActiveQueryFormulationView, (LARGE_INTEGER *)&v21);
      _GetHWNDForSearchView((IUnknown *)ppv, 1u, (LARGE_INTEGER *)&v21 + 1);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punka);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
  }
  ppv = 0LL;
  v12 = CMarshaledInterface::Marshal(
          (__int64)&ppv,
          (__int64)&GUID_00000000_0000_0000_c000_000000000046,
          (__int64)punk,
          2);
  if ( v12 >= 0 )
  {
    punka = 0LL;
    v12 = CMarshaledInterface::Marshal((__int64)&punka, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 2);
    if ( v12 >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(v29);
      v13 = *(_QWORD *)v29;
      if ( *(_QWORD *)v29 )
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)(*(_QWORD *)v29 + 8LL),
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
      else
        v12 = -2147024882;
      if ( v12 >= 0 )
      {
        CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v28);
        v14 = v28;
        if ( v28 )
          v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)(v28 + 8),
                  a4,
                  0xFFFFFFFFFFFFFFFFuLL);
        else
          v12 = -2147024882;
        if ( v12 >= 0 )
        {
          v15 = sub_1804925EC(
                  (__int64)v23,
                  (const struct CMarshaledInterface *)&ppv,
                  (const struct CMarshaledInterface *)&punka,
                  &phwnd,
                  v29,
                  &v28,
                  &v20,
                  (__int64)&v21);
          v12 = Windows::Internal::ComTaskPool::QueueTask<_lambda_de1196f62418d903d86bbae853bdb7eb_>(v17, v16, v18, v15);
          sub_180492C24(v23);
        }
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)&punka);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v12;
}
