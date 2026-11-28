/*
 * XREFs of QuirkIsEnabled @ 0x18005CD60
 * Callers:
 *     GetTempPathW @ 0x1800615D0 (GetTempPathW.c)
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x18007AE18 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled(unsigned int a1)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledWorker(a1);
  else
    return 0LL;
}
