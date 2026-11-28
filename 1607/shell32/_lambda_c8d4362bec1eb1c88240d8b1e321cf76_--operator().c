/*
 * XREFs of _lambda_c8d4362bec1eb1c88240d8b1e321cf76_::operator() @ 0x18054D7F4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c8d4362bec1eb1c88240d8b1e321cf76_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18054E020 (-Run@-$CTaskWrapper@V_lambda_c8d4362bec1eb1c88240d8b1e321cf76_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x18054D0B8 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Micr.c)
 */

__int64 __fastcall lambda_c8d4362bec1eb1c88240d8b1e321cf76_::operator()(__int64 a1)
{
  HSTRING **v1; // rax
  HSTRING *v3; // rbx
  HSTRING *v4; // rdi
  __int64 *v5; // rbx
  IUnknown *v6; // rbp
  HRESULT AgileReference; // edi
  IAgileReference *v8; // rdx
  IUnknown *pUnk; // [rsp+20h] [rbp-28h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(HSTRING ***)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
                             (HSTRING **)&pUnk,
                             v4,
                             v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = *(__int64 **)(a1 + 8);
    v6 = pUnk;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v5);
    AgileReference = 0;
    if ( v6 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         v6,
                         &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v8 = (IAgileReference *)*v5;
        *v5 = (__int64)ppAgileReference;
        ppAgileReference = v8;
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
}
