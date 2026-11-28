/*
 * XREFs of FlpParsePacket @ 0x1C007F0C0
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C007ED10 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

bool __fastcall FlpParsePacket(char **a1, _DWORD *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdx
  unsigned int v9; // ebp
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rcx
  char *v14; // rax
  char *v15; // rbx
  int v16; // eax
  unsigned int v17; // esi
  bool v18; // zf
  unsigned __int16 v19; // ax
  unsigned int v20; // edx
  int v22; // ecx
  unsigned __int16 v23; // ax
  unsigned int v24; // ecx
  unsigned __int16 v25; // r8
  TraceLoggingHProvider v26; // rcx
  __int64 v27; // rdx
  _WORD *v28; // [rsp+70h] [rbp+18h]

  v28 = a3;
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
    a3 = v28;
  }
  v15 = &v14[*(unsigned int *)(v12 + 16)];
  v16 = *(_DWORD *)(a5 + 216);
  if ( !v16 )
  {
    v17 = *(_DWORD *)(v12 + 24);
    *a3 = 14;
    if ( v17 < 0xE )
      goto LABEL_55;
    v18 = (*v15 & 1) == 0;
    *a1 = v15;
    if ( v18 )
    {
      *a2 = 0;
    }
    else
    {
      v22 = *(_DWORD *)v15 - *(_DWORD *)eui48_broadcast.Byte;
      if ( *(_DWORD *)v15 == *(_DWORD *)eui48_broadcast.Byte )
        v22 = *((unsigned __int16 *)v15 + 2) - *(unsigned __int16 *)&eui48_broadcast.Ei48.Byte[1];
      if ( v22 )
        *a2 = 1;
      else
        *a2 = 2;
      if ( !memcmp(v15 + 6, (const void *)(a5 + 1264), *(unsigned __int8 *)(a5 + 986)) )
      {
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0 )
        {
          return 0;
        }
        v27 = 11LL;
        goto LABEL_41;
      }
      a3 = v28;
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
            goto LABEL_18;
        }
        return 1;
      }
LABEL_18:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_652af33599bb1a0483cc3791a792d224_Traceguids,
          *(unsigned int *)(a5 + 936),
          *a4);
      }
      return 0;
    }
    *a3 = 22;
    if ( v17 < 0x16 )
    {
LABEL_55:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_652af33599bb1a0483cc3791a792d224_Traceguids,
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
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      v27 = 12LL;
LABEL_41:
      WPP_SF_d(*((_QWORD *)v26 + 3), v27, &WPP_652af33599bb1a0483cc3791a792d224_Traceguids, *(unsigned int *)(a5 + 936));
    }
    return 0;
  }
  if ( v16 != 9 )
  {
    if ( v16 == 15 )
    {
      v24 = *(_DWORD *)(v11 + 608);
      *a3 = 0;
      v25 = __ROR2__(*(_WORD *)(v7 + 200), 8);
      *a1 = 0LL;
      *a2 = 0;
      *a4 = v25;
      if ( v24 )
      {
        while ( v25 != *(_WORD *)(v11 + 2LL * v9 + 612) )
        {
          if ( ++v9 >= v24 )
            goto LABEL_32;
        }
        return 1;
      }
LABEL_32:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14LL,
          &WPP_652af33599bb1a0483cc3791a792d224_Traceguids,
          *(unsigned int *)(a5 + 936),
          v25);
      }
      return 0;
    }
    if ( v16 <= 17 || v16 > 19 )
      return 0;
  }
  v23 = __ROR2__(*(_WORD *)(v7 + 200), 8);
  v18 = *(_WORD *)(v11 + 92) == 2;
  *a3 = 0;
  *a1 = 0LL;
  *a2 = 0;
  *a4 = v23;
  if ( v18 )
    return v23 == 2048;
  else
    return v23 == 0x86DD;
}
