/*
 * XREFs of ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z @ 0x180285B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18026895C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

__int64 __fastcall CDefView::SetCondition(CDefView *this, struct ICondition *a2)
{
  int v4; // ebx
  void *v6; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)this + 69) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
    v4 = CFilterCondition::s_CreateInstance(
           (OLECHAR *)&pszPath,
           (OLECHAR *)&pszPath,
           (__int64)&PKEY_Null,
           0,
           a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 69) + 88LL))(*((_QWORD *)this + 69), v6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  }
  return (unsigned int)v4;
}
