/*
 * XREFs of ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802801BC
 * Callers:
 *     ?s_WndProc@CInputLimiterNetAddr@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180280250 (-s_WndProc@CInputLimiterNetAddr@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_OnDisplayError@CInputLimiterNetAddr@@IEAAJXZ @ 0x180280014 (-_OnDisplayError@CInputLimiterNetAddr@@IEAAJXZ.c)
 *     ?_OnValidate@CInputLimiterNetAddr@@IEAAJPEAUtagNC_ADDRESS@@@Z @ 0x1802800B4 (-_OnValidate@CInputLimiterNetAddr@@IEAAJPEAUtagNC_ADDRESS@@@Z.c)
 */

__int64 __fastcall CInputLimiterNetAddr::_WndProc(
        HWND *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        struct tagNC_ADDRESS *a5)
{
  __int64 result; // rax

  if ( a3 != 1 )
  {
    switch ( a3 )
    {
      case 0x401u:
        LODWORD(result) = CInputLimiterNetAddr::_OnValidate(this, a5);
        return (int)result;
      case 0x402u:
        *((_DWORD *)this + 1) = a4;
        return 1LL;
      case 0x403u:
        return *((unsigned int *)this + 1);
      case 0x404u:
        LODWORD(result) = CInputLimiterNetAddr::_OnDisplayError((CInputLimiterNetAddr *)this);
        return (int)result;
    }
  }
  return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, struct tagNC_ADDRESS *))qword_18070EA38)(a2, a3, a4, a5);
}
