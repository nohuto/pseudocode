/*
 * XREFs of FlpParsePacket @ 0x1C006CDD0
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006CA20 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 */

bool __fastcall FlpParsePacket(char **a1, _DWORD *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // ebp
  _DWORD *v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  char *v13; // rax
  char *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  bool v17; // zf
  unsigned __int16 v18; // ax
  unsigned int v19; // ecx
  int v21; // ecx
  unsigned __int16 v22; // ax
  unsigned int v23; // ecx
  unsigned __int16 v24; // dx
  PDEVICE_OBJECT v25; // rcx
  __int64 v26; // rdx
  _WORD *v28; // [rsp+80h] [rbp+18h]

  v28 = a3;
  v7 = 0;
  v9 = a2;
  v10 = *(_QWORD *)(a6 + 8);
  v11 = *(_QWORD *)(a5 + 32);
  v12 = *(_QWORD *)(v10 + 8);
  if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
  {
    v13 = *(char **)(v12 + 24);
  }
  else
  {
    v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
    a3 = v28;
    v9 = a2;
  }
  v14 = &v13[*(unsigned int *)(v10 + 16)];
  v15 = *(_DWORD *)(a5 + 216);
  if ( !v15 )
  {
    v16 = *(_DWORD *)(v10 + 24);
    *a3 = 14;
    if ( v16 < 0xE )
      goto LABEL_55;
    v17 = (*v14 & 1) == 0;
    *a1 = v14;
    if ( v17 )
    {
      *v9 = 0;
    }
    else
    {
      v21 = *(_DWORD *)v14 - *(_DWORD *)eui48_broadcast.Byte;
      if ( *(_DWORD *)v14 == *(_DWORD *)eui48_broadcast.Byte )
        v21 = *((unsigned __int16 *)v14 + 2) - *(unsigned __int16 *)&eui48_broadcast.Ei48.Byte[1];
      if ( v21 )
        *v9 = 1;
      else
        *v9 = 2;
      if ( !memcmp(v14 + 6, (const void *)(a5 + 1272), *(unsigned __int8 *)(a5 + 986)) )
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0 )
        {
          return 0;
        }
        v26 = 11LL;
        goto LABEL_41;
      }
      a3 = v28;
    }
    v18 = __ROR2__(*((_WORD *)v14 + 6), 8);
    *a4 = v18;
    if ( v18 > 0x600u )
    {
LABEL_8:
      v19 = *(_DWORD *)(v11 + 608);
      if ( v19 )
      {
        while ( *a4 != *(_WORD *)(v11 + 2LL * v7 + 612) )
        {
          if ( ++v7 >= v19 )
            goto LABEL_12;
        }
        return 1;
      }
LABEL_12:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids,
          *(unsigned int *)(a5 + 936),
          *a4);
      }
      return 0;
    }
    *a3 = 22;
    if ( v16 < 0x16 )
    {
LABEL_55:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids,
          *(unsigned int *)(a5 + 936),
          v16);
      }
      return 0;
    }
    if ( v14[14] == -86 && v14[15] == -86 && v14[16] == 3 )
    {
      *a4 = __ROR2__(*((_WORD *)v14 + 10), 8);
      goto LABEL_8;
    }
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      v26 = 12LL;
LABEL_41:
      WPP_SF_d(*((_QWORD *)v25 + 3), v26, &WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids, *(unsigned int *)(a5 + 936));
    }
    return 0;
  }
  if ( v15 != 9 )
  {
    if ( v15 == 15 )
    {
      v23 = *(_DWORD *)(v11 + 608);
      v24 = __ROR2__(*(_WORD *)(a6 + 200), 8);
      *a3 = 0;
      *a1 = 0LL;
      *v9 = 0;
      *a4 = v24;
      if ( v23 )
      {
        while ( v24 != *(_WORD *)(v11 + 2LL * v7 + 612) )
        {
          if ( ++v7 >= v23 )
            goto LABEL_32;
        }
        return 1;
      }
LABEL_32:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14LL,
          &WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids,
          *(unsigned int *)(a5 + 936),
          v24);
      }
      return 0;
    }
    if ( v15 <= 17 || v15 > 19 )
      return 0;
  }
  v22 = __ROR2__(*(_WORD *)(a6 + 200), 8);
  v17 = *(_WORD *)(v11 + 92) == 2;
  *a3 = 0;
  *a1 = 0LL;
  *v9 = 0;
  *a4 = v22;
  if ( v17 )
    return v22 == 2048;
  else
    return v22 == 0x86DD;
}
