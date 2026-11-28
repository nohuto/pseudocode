/*
 * XREFs of EQoSpPolicyParseAppName @ 0x1C01E3B3C
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C01E59D0 (EQoSpRegistryQueryRoutine.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01E5B90 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_lS @ 0x1C014D13C (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C014D1E8 (WPP_SF_lSl.c)
 *     EQoSpPolicyLookupTranslationTable @ 0x1C01E3AB8 (EQoSpPolicyLookupTranslationTable.c)
 */

__int64 __fastcall EQoSpPolicyParseAppName(char a1, __int64 a2, WCHAR *a3, unsigned int a4)
{
  unsigned int v4; // edi
  WCHAR *v5; // rsi
  TraceLoggingHProvider v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v10; // rbp
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  PVOID PoolWithTagPriority; // rax
  __int64 v15; // r8
  char *v16; // rax
  __int64 v17; // r8
  NTSTATUS v18; // edi
  __int64 v19; // r8
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-28h] BYREF

  v4 = a4;
  *(_QWORD *)&SourceString.MaximumLength = 0LL;
  SourceString.Length = 0;
  v5 = a3;
  *(_DWORD *)((char *)&SourceString.Buffer + 2) = 0;
  HIWORD(SourceString.Buffer) = 0;
  if ( a4 > 0x1002 || (a4 & 1) != 0 || a4 < 4 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v8 = 14;
    goto LABEL_51;
  }
  if ( a3[((unsigned __int64)a4 >> 1) - 1] )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v8 = 15;
LABEL_51:
    WPP_SF_lS(*((_QWORD *)v7 + 3), v8, (__int64)a3, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
    return 3221225485LL;
  }
  if ( a1 && *a3 == 42 )
  {
    if ( a4 != 4 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v8 = 16;
      goto LABEL_51;
    }
    *(_QWORD *)(a2 + 104) = 0LL;
    *(_QWORD *)(a2 + 112) = 0LL;
    return 0LL;
  }
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( a3[v11] );
  v12 = v11 - 1;
  v13 = v12;
  if ( v12 >= 0 )
  {
    while ( a3[v13] != 92 )
    {
      if ( --v13 < 0 )
        goto LABEL_23;
    }
    v16 = EQoSpPolicyLookupTranslationTable(
            *(unsigned int **)(a2 + 120),
            *(_DWORD *)(a2 + 96),
            *(const WCHAR **)(a2 + 24));
    v5 = (WCHAR *)v16;
    if ( !v16 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, v17, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
      }
      return 3221225721LL;
    }
    do
      ++v10;
    while ( *(_WORD *)&v16[2 * v10] );
    v4 = 2 * v10 + 2;
    if ( v4 > 0xFFFF )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_lSl(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          v17,
          *(_DWORD *)(a2 + 16),
          *(const wchar_t **)(a2 + 24),
          2 * v10 + 2,
          *(_QWORD *)&SourceString.Length,
          SourceString.Buffer);
      }
      return 3221225485LL;
    }
  }
LABEL_23:
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v4, 0x73505145u, LowPoolPriority);
  *(_QWORD *)(a2 + 112) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, v4);
    *(_WORD *)(a2 + 106) = v4;
    SourceString.Buffer = v5;
    *(_WORD *)(a2 + 104) = 0;
    SourceString.Length = v4 - 2;
    SourceString.MaximumLength = v4;
    v18 = RtlDowncaseUnicodeString((PUNICODE_STRING)(a2 + 104), &SourceString, 0);
    if ( v18 >= 0 )
      return 0LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_lSl(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        v19,
        *(_DWORD *)(a2 + 16),
        *(const wchar_t **)(a2 + 24),
        v18);
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 112), 0x73505145u);
    *(_QWORD *)(a2 + 104) = 0LL;
    *(_QWORD *)(a2 + 112) = 0LL;
    return (unsigned int)v18;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, v15, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
    }
    *(_QWORD *)(a2 + 104) = 0LL;
    *(_QWORD *)(a2 + 112) = 0LL;
    return 3221225495LL;
  }
}
