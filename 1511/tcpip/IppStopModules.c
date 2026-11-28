/*
 * XREFs of IppStopModules @ 0x1C01E7674
 * Callers:
 *     IppStopProtocolManager @ 0x1C014E590 (IppStopProtocolManager.c)
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 */

__int64 __fastcall IppStopModules(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // ebp
  __int64 v5; // rdi
  __int64 v8; // rbx
  unsigned int v9; // esi
  TraceLoggingHProvider v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64); // rax
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-28h]

  v4 = 0;
  v5 = a2 - 1;
  if ( a2 - 1 < 0 )
    return 0;
  v8 = a1 + 8;
  v9 = 259;
  v10 = WPP_GLOBAL_Control;
  v11 = 48 * v5 + v8;
  do
  {
    if ( (a3 & *(_DWORD *)(v11 - 8)) == 0 )
      goto LABEL_22;
    v12 = *(__int64 (__fastcall **)(__int64))(v11 + 16);
    if ( !v12 )
      goto LABEL_17;
    v13 = v12(a4);
    if ( v13 == 259 )
    {
      v10 = WPP_GLOBAL_Control;
LABEL_17:
      if ( v10 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v10 + 41) >= 4u
        && (*((_DWORD *)v10 + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)v10 + 3),
          0xCu,
          (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
          *(const char **)v11);
        v10 = WPP_GLOBAL_Control;
      }
      ++v4;
      goto LABEL_22;
    }
    if ( v13 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        LODWORD(v15) = v13;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
          *(const char **)v11,
          v15);
        goto LABEL_11;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
          *(const char **)v11);
LABEL_11:
        v10 = WPP_GLOBAL_Control;
      }
    }
LABEL_22:
    v11 -= 48LL;
    --v5;
  }
  while ( v5 >= 0 );
  if ( !v4 )
    return 0;
  return v9;
}
