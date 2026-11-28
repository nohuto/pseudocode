/*
 * XREFs of FlQuerySubInterface @ 0x1C0189C00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall FlQuerySubInterface(__int64 a1)
{
  __int64 v2; // rdi
  _OWORD *v4; // rax

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x33u,
      (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
      *(_DWORD *)(*(_QWORD *)a1 + 56LL));
  }
  if ( *(_DWORD *)(a1 + 16) >= 0x20u )
  {
    v4 = *(_OWORD **)(a1 + 8);
    *v4 = *(_OWORD *)(v2 + 944);
    v4[1] = *(_OWORD *)(v2 + 960);
    return 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 32;
    return 3221225507LL;
  }
}
