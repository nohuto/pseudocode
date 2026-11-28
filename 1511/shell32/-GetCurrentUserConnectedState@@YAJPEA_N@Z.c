/*
 * XREFs of ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x180125AAC
 * Callers:
 *     ?IsCurrentUserConnected@@YA_NXZ @ 0x180125A3C (-IsCurrentUserConnected@@YA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     sub_180125398 @ 0x180125398 (sub_180125398.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180125C8C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVWebAccount@Credent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentUserConnectedState(bool *a1)
{
  HSTRING v2; // rbx
  int ActivationFactory; // eax
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // rdi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18 = 0LL;
  *a1 = 0;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
         0x40u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = string;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, &v18);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA7,
      (__int64)"shell\\lib\\connectedidhelpers_lightweight.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_12;
  }
  v17 = 0LL;
  v5 = v18;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, &v17);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xAB,
      (__int64)"shell\\lib\\connectedidhelpers_lightweight.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_11;
  }
  v14 = 0LL;
  v7 = v17;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(v7);
  if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v14), v4 < 0) )
  {
    v12 = (unsigned int)v4;
    v13 = 173LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v16);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      if ( v16 )
      {
        while ( 1 )
        {
          v15 = 0LL;
          v11 = v14;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v9, &v15) >= 0 )
          {
            if ( sub_180125398(&v15) )
              break;
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
          if ( ++v9 >= v16 )
            goto LABEL_9;
        }
        *a1 = 1;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
      }
LABEL_9:
      v4 = 0;
      goto LABEL_10;
    }
    v12 = (unsigned int)v8;
    v13 = 177LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\lib\\connectedidhelpers_lightweight.cpp",
    (const char *)v12);
LABEL_10:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
LABEL_11:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  return (unsigned int)v4;
}
