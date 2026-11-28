/*
 * XREFs of ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18015CD18
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801599FC (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x18015BE80 (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x18015C7C0 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802835B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800B4DA0 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800B8CC8 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_AttributesFromSelection(CDefView *this, unsigned int a2)
{
  struct IShellItemArray *v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF

  if ( (*((_DWORD *)this + 200) & 0x2000) != 0 )
    CDefView::_ClearCachedSelection(this);
  v6 = 0;
  if ( (int)CDefView::_GetSelection(this, 1, &v5) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, unsigned int *))v5->lpVtbl->GetAttributes)(
      v5,
      3LL,
      a2,
      &v6);
    ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
  }
  return v6;
}
