/*
 * XREFs of ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180078750
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::OnCreating(CShellExecute *this, struct ICreateProcessInputs *a2)
{
  int v4; // eax
  struct ICreateProcessInputsVtbl *lpVtbl; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  if ( (*((_DWORD *)this + 38) & 0x8000) != 0
    && ((int (__fastcall *)(struct ICreateProcessInputs *, BOOL *))a2->lpVtbl->GetCreateFlags)(a2, SecuritySet) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    SecuritySet[0] &= ~0x10u;
    ((void (__fastcall *)(struct ICreateProcessInputs *, BOOL))lpVtbl->SetCreateFlags)(a2, SecuritySet[0]);
  }
  v4 = *((_DWORD *)this + 38);
  if ( ((v4 & 0x400) == 0 || (v4 & 0x4000000) != 0)
    && ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, BOOL *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
         SecuritySet) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 40LL))(*(_QWORD *)SecuritySet, 1LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 24),
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct ICreateProcessInputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
