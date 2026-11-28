/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x18028921C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x18027E960 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDefView::_ArrangeByCommandId(CDefView *this, int a2)
{
  int v3; // r8d
  int v4; // ebx
  _BYTE v5[24]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 30211;
  v4 = 1;
  if ( (unsigned int)(a2 - 31492) <= 0xFB )
  {
    v4 = 0;
    v3 = 31492;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 163) + 208LL))(
         *((_QWORD *)this + 163),
         1LL,
         (unsigned int)(a2 - v3),
         v5) >= 0 )
    CDefView::ArrangeByColumn((CDefView *)((char *)this + 400), v4, (__int64)v5);
}
