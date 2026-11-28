/*
 * XREFs of ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1801BCE64
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004C3C0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_CreateAssocForClassOrKey(CShellExecute *this, struct IAssociationArray **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // r9
  __int64 v6; // r8
  CLSID v8; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v8 = CLSID_QueryAssociations;
  v4 = AssocCreate(&v8, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v9);
  if ( v4 < 0 )
    return (unsigned int)v4;
  if ( (*((_BYTE *)this + 176) & 3) == 3 )
  {
    v5 = *((_QWORD *)this + 14);
    v6 = 0LL;
LABEL_6:
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           v6,
           v5,
           0LL);
    goto LABEL_7;
  }
  if ( (*((_DWORD *)this + 44) & 0x10003) == 1 )
  {
    v6 = *((_QWORD *)this + 13);
    v5 = 0LL;
    goto LABEL_6;
  }
LABEL_7:
  if ( v4 >= 0 )
    v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IAssociationArray **))v9)(
           v9,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           a2);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v4;
}
