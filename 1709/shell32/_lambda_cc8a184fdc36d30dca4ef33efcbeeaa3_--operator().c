/*
 * XREFs of _lambda_cc8a184fdc36d30dca4ef33efcbeeaa3_::operator() @ 0x1803F65C8
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803F72A0 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180240690 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18037248C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall lambda_cc8a184fdc36d30dca4ef33efcbeeaa3_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const WCHAR **v5; // rdx
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  char v11; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v12[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
         v10,
         &v13);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = *(const WCHAR ***)a1;
    v6 = v13;
    v11 = 0;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v5);
    v2 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v6 + 56LL))(v6, v7[1].Reserved.Reserved1, &v11);
    v3 = v2;
    if ( v2 >= 0 )
    {
      if ( v11 )
      {
        v12[0] = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 72LL))(v13, v12);
        v3 = v2;
        if ( v2 < 0 )
        {
          v4 = 516LL;
          goto LABEL_8;
        }
        **(_DWORD **)(a1 + 8) = v12[0] == 0;
      }
      v3 = 0;
      goto LABEL_11;
    }
    v4 = 512LL;
  }
  else
  {
    v4 = 510LL;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\prshtcpp.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return v3;
}
