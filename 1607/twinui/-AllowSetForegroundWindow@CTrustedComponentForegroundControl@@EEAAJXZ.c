/*
 * XREFs of ?AllowSetForegroundWindow@CTrustedComponentForegroundControl@@EEAAJXZ @ 0x18005C1C0
 * Callers:
 *     ?RevealDesktop@CTrustedComponentForegroundControl@@EEAAJXZ @ 0x180294390 (-RevealDesktop@CTrustedComponentForegroundControl@@EEAAJXZ.c)
 * Callees:
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180030088 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?AllowSetForegroundWindow@CPrivilegedForegroundOperations@@EEAAJXZ @ 0x1800438C0 (-AllowSetForegroundWindow@CPrivilegedForegroundOperations@@EEAAJXZ.c)
 */

__int64 __fastcall CTrustedComponentForegroundControl::AllowSetForegroundWindow(
        CTrustedComponentForegroundControl *this,
        enum PROCESS_UICONTEXT *a2)
{
  __int64 result; // rax
  CPrivilegedForegroundOperations *Ptr; // rcx
  __int64 (*v4)(void); // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  result = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v5, a2);
  if ( (int)result >= 0 )
  {
    if ( v5 != 2 )
      result = 2147942405LL;
    if ( (int)result >= 0 )
    {
      Ptr = (CPrivilegedForegroundOperations *)CApplicationManagerUtility::g_pIAMGlobals[19].Ptr;
      v4 = *(__int64 (**)(void))(*(_QWORD *)Ptr + 24LL);
      if ( (char *)v4 == (char *)CPrivilegedForegroundOperations::AllowSetForegroundWindow )
        return CPrivilegedForegroundOperations::AllowSetForegroundWindow(Ptr);
      else
        return v4();
    }
  }
  return result;
}
