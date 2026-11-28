/*
 * XREFs of ExecuteItemCommandAsync @ 0x180412EEC
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803632E0 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x180410AA0 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180015304 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008B73C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800906F0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801C8B8C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18040F40C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x18040F994 (Windows--Internal--ComTaskPool--QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___.c)
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x18040FC7C (_lambda_d152124dac106211dc9ff3d7543c117b_--_lambda_d152124dac106211dc9ff3d7543c117b_.c)
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x180410188 (_lambda_d152124dac106211dc9ff3d7543c117b_--__lambda_d152124dac106211dc9ff3d7543c117b_.c)
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x180412AD4 (-_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z.c)
 *     GetLastActiveQueryFormulationView @ 0x1804CE9F0 (GetLastActiveQueryFormulationView.c)
 */

__int64 __fastcall ExecuteItemCommandAsync(IUnknown *punk, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // eax
  int v10; // eax
  unsigned int LastActiveQueryFormulationView; // ebx
  int v12; // esi
  __int64 v13; // rdi
  void *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v20; // [rsp+40h] [rbp-81h] BYREF
  __int128 v21; // [rsp+48h] [rbp-79h] BYREF
  int v22; // [rsp+58h] [rbp-69h]
  __int64 v23[9]; // [rsp+60h] [rbp-61h] BYREF
  HWND phwnd; // [rsp+A8h] [rbp-19h] BYREF
  void *ppv; // [rsp+B0h] [rbp-11h] BYREF
  IUnknown *punka; // [rsp+B8h] [rbp-9h] BYREF
  void *ppvOut; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+Fh] BYREF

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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punka);
      if ( IUnknown_QueryService(
             (IUnknown *)ppv,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             (void **)&punka) >= 0 )
        LastActiveQueryFormulationView = GetLastActiveQueryFormulationView(punka);
      _GetHWNDForSearchView((IUnknown *)ppv, LastActiveQueryFormulationView, (LARGE_INTEGER *)&v21);
      _GetHWNDForSearchView((IUnknown *)ppv, 1u, (LARGE_INTEGER *)&v21 + 1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punka);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
  }
  v28 = 0LL;
  v12 = CMarshaledInterface::Marshal(
          (__int64)&v28,
          (__int64)&GUID_00000000_0000_0000_c000_000000000046,
          (__int64)punk,
          2);
  if ( v12 >= 0 )
  {
    punka = 0LL;
    v12 = CMarshaledInterface::Marshal((__int64)&punka, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 2);
    if ( v12 >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v29);
      v13 = v29;
      if ( v29 )
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v29 + 8,
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
      else
        v12 = -2147024882;
      if ( v12 >= 0 )
      {
        CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64 *)&ppv);
        v14 = ppv;
        if ( ppv )
          v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)ppv + 8,
                  a4,
                  0xFFFFFFFFFFFFFFFFuLL);
        else
          v12 = -2147024882;
        if ( v12 >= 0 )
        {
          v15 = lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_(
                  (__int64)v23,
                  &v28,
                  &punka,
                  &phwnd,
                  &v29,
                  &ppv,
                  &v20,
                  (__int64)&v21);
          v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___(
                  v17,
                  v16,
                  v18,
                  v15);
          lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_(v23);
        }
        if ( v14 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)&punka);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v12;
}
