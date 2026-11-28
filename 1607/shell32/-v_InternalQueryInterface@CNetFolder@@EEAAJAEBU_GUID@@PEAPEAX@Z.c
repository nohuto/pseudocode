/*
 * XREFs of ?v_InternalQueryInterface@CNetFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019FB40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CNetFolder::v_InternalQueryInterface(CNetFolder *this, IID *riid, void **ppv)
{
  __int64 (__fastcall ***v3)(_QWORD, IID *, void **); // rbx
  __int64 (__fastcall **v8)(_QWORD, GUID *, __int64 *); // rax
  HRESULT v9; // r14d
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, IID *, void **))*((_QWORD *)this + 17);
  if ( !v3 )
    return QISearch(this, &stru_1805A34F0, riid, ppv);
  v8 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v3;
  v10 = 0LL;
  v9 = (*v8)(v3, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v10);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, IID *, void **))(*(_QWORD *)v10 + 32LL))(v10, riid, ppv);
    if ( v9 == -2147467262 )
    {
      v9 = QISearch(this, &stru_1805A34F0, riid, ppv);
      if ( v9 == -2147467262 )
        v9 = (**v3)(v3, riid, ppv);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return v9;
}
