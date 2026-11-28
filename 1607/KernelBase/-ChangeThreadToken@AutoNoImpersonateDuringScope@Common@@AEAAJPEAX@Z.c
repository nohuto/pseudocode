/*
 * XREFs of ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x1800B6360
 * Callers:
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800B60DC (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x1800B6584 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 * Callees:
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     SetThreadToken @ 0x18005ABF0 (SetThreadToken.c)
 */

signed int __fastcall Common::AutoNoImpersonateDuringScope::ChangeThreadToken(
        Common::AutoNoImpersonateDuringScope *this,
        void *a2)
{
  signed int result; // eax

  if ( SetThreadToken(0LL, a2) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
