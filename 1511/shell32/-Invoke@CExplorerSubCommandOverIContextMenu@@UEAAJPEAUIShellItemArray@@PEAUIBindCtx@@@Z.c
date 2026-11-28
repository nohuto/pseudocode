/*
 * XREFs of ?Invoke@CExplorerSubCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180309BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu::Invoke(
        CExplorerSubCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v8[12]; // [rsp+24h] [rbp-84h] BYREF
  __int64 v9; // [rsp+30h] [rbp-78h]
  int v10; // [rsp+48h] [rbp-60h]

  SecuritySet = 104;
  memset_0(v8, 0, 0x64uLL);
  v4 = *((unsigned __int16 *)this + 292);
  v5 = *((_QWORD *)this + 74);
  v9 = v4;
  v10 = 1;
  return (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v5 + 32LL))(v5, &SecuritySet);
}
