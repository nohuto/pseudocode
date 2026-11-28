/*
 * XREFs of ?OnCreated@CShellExecute@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x18007A290
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::OnCreated(CShellExecute *this, struct ICreateProcessOutputs *a2)
{
  HANDLE *v2; // rsi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HANDLE *)((char *)this + 152);
  if ( (*(int (__fastcall **)(struct ICreateProcessOutputs *, char *))(*(_QWORD *)a2 + 24LL))(a2, (char *)this + 152) >= 0
    && (*((_DWORD *)this + 40) & 0x2000000) != 0 )
  {
    WaitForInputIdle(*v2, 0xEA60u);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 25),
         &IID_ICreatedProcess,
         &GUID_c2b937aa_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct ICreateProcessOutputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
