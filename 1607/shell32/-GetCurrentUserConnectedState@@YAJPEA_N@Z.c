/*
 * XREFs of ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x18002E9B8
 * Callers:
 *     ?IsCurrentUserConnected@@YA_NXZ @ 0x18002E92C (-IsCurrentUserConnected@@YA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18002EB80 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVWebAccount@Credent.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?IsAccountConnected@@YA_NAEBV?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@@Z @ 0x18008E794 (-IsAccountConnected@@YA_NAEBV-$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetCurrentUserConnectedState(bool *a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // rbx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v20 = 0LL;
  v15 = 0LL;
  *a1 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
    0x41u,
    0x40u);
  v2 = v15;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, &v20);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"internal\\shell\\private\\inc\\connectedidhelpers_lightweight.h",
      (const char *)(unsigned int)ActivationFactory,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_10;
  }
  v19 = 0LL;
  v5 = v20;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, &v19);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"internal\\shell\\private\\inc\\connectedidhelpers_lightweight.h",
      (const char *)(unsigned int)v6,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_9;
  }
  v18 = 0LL;
  v7 = v19;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v18);
  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(v7);
  if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v18), v4 < 0) )
  {
    v12 = (unsigned int)v4;
    v13 = 47LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v16);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      if ( v16 )
      {
        while ( 1 )
        {
          v17 = 0LL;
          v11 = v18;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v9, &v17) >= 0 )
          {
            if ( (unsigned __int8)IsAccountConnected(&v17) )
              break;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          if ( ++v9 >= v16 )
            goto LABEL_7;
        }
        *a1 = 1;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      }
LABEL_7:
      v4 = 0;
      goto LABEL_8;
    }
    v12 = (unsigned int)v8;
    v13 = 51LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"internal\\shell\\private\\inc\\connectedidhelpers_lightweight.h",
    (const char *)v12,
    (int)hstringHeader.Reserved.Reserved1);
LABEL_8:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v18);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return (unsigned int)v4;
}
