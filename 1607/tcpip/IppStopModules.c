/*
 * XREFs of IppStopModules @ 0x1C01F86E4
 * Callers:
 *     IppStopProtocolManager @ 0x1C0158490 (IppStopProtocolManager.c)
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
 */

__int64 __fastcall IppStopModules(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // ebp
  __int64 v5; // rdi
  __int64 v8; // rbx
  unsigned int v9; // esi
  TraceLoggingHProvider v10; // rcx
  _QWORD *v11; // rbx
  __int64 (__fastcall *v12)(__int64); // rax
  int v13; // eax

  v4 = 0;
  v5 = a2 - 1;
  if ( a2 - 1 < 0 )
    return 0;
  v8 = a1 + 8;
  v9 = 259;
  v10 = WPP_GLOBAL_Control;
  v11 = (_QWORD *)(48 * v5 + v8);
  do
  {
    if ( (a3 & *(_DWORD *)(v11 - 1)) == 0 )
      goto LABEL_22;
    v12 = (__int64 (__fastcall *)(__int64))v11[2];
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
        WPP_SF_s(*((_QWORD *)v10 + 3), 12LL, &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids, *v11);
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
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14,
          (unsigned int)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
          *v11,
          v13);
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
        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids, *v11);
LABEL_11:
        v10 = WPP_GLOBAL_Control;
      }
    }
LABEL_22:
    v11 -= 6;
    --v5;
  }
  while ( v5 >= 0 );
  if ( !v4 )
    return 0;
  return v9;
}
