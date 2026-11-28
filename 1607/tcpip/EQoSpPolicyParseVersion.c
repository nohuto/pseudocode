/*
 * XREFs of EQoSpPolicyParseVersion @ 0x1C01F6250
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C01F6A40 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x1C0156FE8 (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseVersion(__int64 a1, _WORD *a2, unsigned int a3)
{
  TraceLoggingHProvider v4; // r8
  unsigned __int16 v5; // dx
  char v6; // dl
  unsigned int v7; // r8d
  unsigned int v8; // r10d
  char v9; // r9
  unsigned int v10; // edi
  _WORD *v11; // rbx
  __int64 v12; // r10
  _BYTE *v13; // r11
  __int64 result; // rax

  if ( ((a3 - 8) & 0xFFFFFFFD) != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 63;
    goto LABEL_42;
  }
  v6 = 0;
  if ( a2[((unsigned __int64)a3 >> 1) - 1] )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 64;
    goto LABEL_42;
  }
  v7 = (a3 >> 1) - 1;
  if ( v7 == 3 )
  {
    v8 = 1;
  }
  else
  {
    if ( v7 != 4 )
      return 3221225485LL;
    v8 = 2;
  }
  if ( a2[v8] != 46 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 65;
LABEL_42:
    WPP_SF_lS(*((_QWORD *)v4 + 3), v5, (__int64)v4, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    return 3221225485LL;
  }
  v9 = 0;
  v10 = 0;
  v11 = a2;
  do
  {
    if ( (unsigned __int16)(*v11 - 48) > 9u )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v5 = 66;
        goto LABEL_42;
      }
      return 3221225485LL;
    }
    ++v10;
    v9 = *(_BYTE *)v11++ + 10 * v9 - 48;
  }
  while ( v10 < v8 );
  if ( v9 )
  {
    v12 = v8 + 1;
    if ( (unsigned int)v12 >= v7 )
    {
LABEL_29:
      *(_BYTE *)(a1 + 34) = v9;
      result = 0LL;
      *(_BYTE *)(a1 + 35) = v6;
      return result;
    }
    v13 = &a2[v12];
    while ( (unsigned __int16)(*(_WORD *)v13 - 48) <= 9u )
    {
      LODWORD(v12) = v12 + 1;
      v6 = *v13 + 10 * v6 - 48;
      v13 += 2;
      if ( (unsigned int)v12 >= v7 )
        goto LABEL_29;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v5 = 68;
      goto LABEL_42;
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v5 = 67;
      goto LABEL_42;
    }
  }
  return 3221225485LL;
}
