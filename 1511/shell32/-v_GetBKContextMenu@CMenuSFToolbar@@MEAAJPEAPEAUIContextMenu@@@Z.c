/*
 * XREFs of ?v_GetBKContextMenu@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@@Z @ 0x180558DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSFToolbar::v_GetBKContextMenu(CMenuSFToolbar *this, struct IContextMenu **a2)
{
  IUnknown *v2; // rax
  IUnknown *v3; // r8

  v2 = 0LL;
  *a2 = 0LL;
  v3 = (IUnknown *)*((_QWORD *)this + 52);
  if ( v3 )
    v2 = v3 + 5;
  return IUnknown_QueryService(
           v2,
           (const GUID *const)&SID_SMenuBandBKContextMenu,
           &GUID_000214e4_0000_0000_c000_000000000046,
           (void **)a2);
}
