/*
 * XREFs of ?OnCreating@CAutoPlaySite@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180304B10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoPlaySite::OnCreating(CAutoPlaySite *this, struct ICreateProcessInputs *a2)
{
  struct ICreateProcessInputsVtbl *lpVtbl; // rax
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  lpVtbl = a2->lpVtbl;
  v7 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, *((_QWORD *)this + 2));
    if ( v5 >= 0 )
      v5 = ((__int64 (__fastcall *)(struct ICreateProcessInputs *, const wchar_t *, const wchar_t *))a2->lpVtbl->SetEnvironmentVariableA)(
             a2,
             L"__COMPAT_LAYER",
             L"ElevateCreateProcess");
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v5;
}
