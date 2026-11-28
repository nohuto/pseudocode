/*
 * XREFs of FlDeleteInterfaceComplete @ 0x1C0094090
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C00AF43C (FlpDestroyClientInterface.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall FlDeleteInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      32LL,
      &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
      *(unsigned int *)(v1 + 56));
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyClientInterface(v1);
  return result;
}
