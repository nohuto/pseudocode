/*
 * XREFs of wil::ScopeExit__lambda_c390a8c477de5b1ec64f786a0904a57b___ @ 0x180081540
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180082960 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::ScopeExit__lambda_c390a8c477de5b1ec64f786a0904a57b___(__int64 *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    v3 = a1[1];
    a1[1] = a2[1];
    a2[1] = v3;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
  }
  *((_BYTE *)a1 + 16) = 1;
  return a1;
}
