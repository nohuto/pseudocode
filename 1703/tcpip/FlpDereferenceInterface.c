/*
 * XREFs of FlpDereferenceInterface @ 0x1C0190D6C
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00840F8 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 */

void __fastcall FlpDereferenceInterface(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)a1);
}
