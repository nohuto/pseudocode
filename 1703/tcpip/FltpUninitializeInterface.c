/*
 * XREFs of FltpUninitializeInterface @ 0x1C0191450
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 __fastcall FltpUninitializeInterface(__int64 a1)
{
  char *v2; // rcx

  switch ( *(_DWORD *)(a1 + 1000) )
  {
    case 1:
    case 2:
    case 0xB:
    case 0xD:
      return 0LL;
    case 0xE:
      v2 = (char *)FlTeredoInterface;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
        FlpDestroyInterface(v2);
      FlTeredoInterface = 0LL;
      return 0LL;
    case 0xF:
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_00c80266ac373763cbb6d5726373dd36_Traceguids,
      *(_DWORD *)(a1 + 936),
      *(_DWORD *)(a1 + 1000));
  }
  return 3221225473LL;
}
