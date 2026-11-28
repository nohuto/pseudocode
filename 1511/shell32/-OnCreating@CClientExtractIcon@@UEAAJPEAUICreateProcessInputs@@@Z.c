/*
 * XREFs of ?OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180334310
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CClientExtractIcon::OnCreating(LPCITEMIDLIST *this, struct ICreateProcessInputs *a2)
{
  _WORD v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)SHGetNameAndFlagsW(this[4], 0x8000u, v4, 260, 0LL) >= 0 )
  {
    ((void (__fastcall *)(struct ICreateProcessInputs *, _WORD *))a2->lpVtbl->SetTitle)(a2, v4);
    ((void (__fastcall *)(struct ICreateProcessInputs *, __int64))a2->lpVtbl->AddStartupFlags)(a2, 2048LL);
  }
  return 0LL;
}
