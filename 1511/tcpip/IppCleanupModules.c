/*
 * XREFs of IppCleanupModules @ 0x1C01E75C4
 * Callers:
 *     IppCleanupProtocolManager @ 0x1C014E400 (IppCleanupProtocolManager.c)
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 */

__int64 __fastcall IppCleanupModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v8; // rbx
  TraceLoggingHProvider v9; // rcx
  __int64 *v10; // rbx

  result = (unsigned int)(a2 - 1);
  v6 = (int)result;
  if ( (int)result >= 0 )
  {
    v8 = a1 + 40;
    v9 = WPP_GLOBAL_Control;
    result = 48LL * (int)result;
    v10 = (__int64 *)(48 * v6 + v8);
    do
    {
      if ( (a3 & *(_DWORD *)(v10 - 5)) != 0 )
      {
        if ( v9 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v9 + 41) >= 4u
          && (*((_DWORD *)v9 + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)v9 + 3),
            0x10u,
            (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
            (const char *)*(v10 - 4));
          v9 = WPP_GLOBAL_Control;
        }
        result = *v10;
        if ( *v10 )
        {
          result = ((__int64 (__fastcall *)(__int64))result)(a4);
          v9 = WPP_GLOBAL_Control;
        }
      }
      v10 -= 6;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return result;
}
