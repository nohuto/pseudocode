/*
 * XREFs of FlpParsePacket @ 0x1C0053630
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0053270 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

bool __fastcall FlpParsePacket(char **a1, _DWORD *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdx
  unsigned int v9; // esi
  __int64 v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rcx
  char *v14; // rax
  char *v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  bool v18; // zf
  unsigned __int16 v19; // ax
  unsigned int v20; // ecx
  int v22; // eax
  size_t v23; // r8
  unsigned __int16 v24; // ax
  unsigned int v25; // ecx
  unsigned __int16 v26; // r8
  TraceLoggingHProvider v27; // rcx
  __int64 v28; // rdx
  _WORD *v29; // [rsp+70h] [rbp+18h]

  v29 = a3;
  v7 = a6;
  v9 = 0;
  v11 = *(_QWORD *)(a5 + 32);
  v12 = *(_QWORD *)(a6 + 8);
  v13 = *(_QWORD *)(v12 + 8);
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
  {
    v14 = *(char **)(v13 + 24);
  }
  else
  {
    v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
    v7 = a6;
    a3 = v29;
  }
  v15 = &v14[*(unsigned int *)(v12 + 16)];
  v16 = *(_DWORD *)(a5 + 216);
  if ( !v16 )
  {
    v17 = *(_DWORD *)(v12 + 24);
    *a3 = 14;
    if ( v17 < 0xE )
      goto LABEL_50;
    v18 = (*v15 & 1) == 0;
    *a1 = v15;
    if ( v18 )
    {
      *a2 = 0;
    }
    else
    {
      v22 = memcmp(v15, &eui48_broadcast, 6uLL);
      v23 = *(unsigned __int8 *)(a5 + 986);
      *a2 = 2 - (v22 != 0);
      if ( !memcmp(v15 + 6, (const void *)(a5 + 1264), v23) )
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0 )
        {
          return 0;
        }
        v28 = 11LL;
        goto LABEL_36;
      }
      a3 = v29;
    }
    v19 = __ROR2__(*((_WORD *)v15 + 6), 8);
    *a4 = v19;
    if ( v19 > 0x600u )
    {
LABEL_8:
      v20 = *(_DWORD *)(v11 + 608);
      if ( v20 )
      {
        while ( *a4 != *(_WORD *)(v11 + 2LL * v9 + 612) )
        {
          if ( ++v9 >= v20 )
            goto LABEL_12;
        }
        return 1;
      }
LABEL_12:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_161d6c8981d3337eb7567b583c9fa8d0_Traceguids,
          *(unsigned int *)(a5 + 936),
          *a4);
      }
      return 0;
    }
    *a3 = 22;
    if ( v17 < 0x16 )
    {
LABEL_50:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_161d6c8981d3337eb7567b583c9fa8d0_Traceguids,
          *(unsigned int *)(a5 + 936),
          v17);
      }
      return 0;
    }
    if ( v15[14] == -86 && v15[15] == -86 && v15[16] == 3 )
    {
      *a4 = __ROR2__(*((_WORD *)v15 + 10), 8);
      goto LABEL_8;
    }
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      v28 = 12LL;
LABEL_36:
      WPP_SF_d(*((_QWORD *)v27 + 3), v28, &WPP_161d6c8981d3337eb7567b583c9fa8d0_Traceguids, *(unsigned int *)(a5 + 936));
    }
    return 0;
  }
  if ( v16 != 9 )
  {
    if ( v16 == 15 )
    {
      v25 = *(_DWORD *)(v11 + 608);
      *a3 = 0;
      v26 = __ROR2__(*(_WORD *)(v7 + 200), 8);
      *a1 = 0LL;
      *a2 = 0;
      *a4 = v26;
      if ( v25 )
      {
        while ( v26 != *(_WORD *)(v11 + 2LL * v9 + 612) )
        {
          if ( ++v9 >= v25 )
            goto LABEL_27;
        }
        return 1;
      }
LABEL_27:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14LL,
          &WPP_161d6c8981d3337eb7567b583c9fa8d0_Traceguids,
          *(unsigned int *)(a5 + 936),
          v26);
      }
      return 0;
    }
    if ( v16 <= 17 || v16 > 19 )
      return 0;
  }
  v24 = __ROR2__(*(_WORD *)(v7 + 200), 8);
  v18 = *(_WORD *)(v11 + 92) == 2;
  *a3 = 0;
  *a1 = 0LL;
  *a2 = 0;
  *a4 = v24;
  if ( v18 )
    return v24 == 2048;
  else
    return v24 == 0x86DD;
}
