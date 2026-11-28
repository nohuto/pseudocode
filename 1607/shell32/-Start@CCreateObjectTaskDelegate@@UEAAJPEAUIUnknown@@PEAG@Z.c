/*
 * XREFs of ?Start@CCreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x180403550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CCreateObjectTaskDelegate::Start(
        CCreateObjectTaskDelegate *this,
        struct IUnknown *a2,
        unsigned __int16 *a3)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
  result = CoCreateInstance(&CLSID_CreateObjectTaskServer, 0LL, 4u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, ppv);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(LPVOID, struct IUnknown *, unsigned __int16 *))(*(_QWORD *)*ppv + 24LL))(
             *ppv,
             a2,
             a3);
  return result;
}
