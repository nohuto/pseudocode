/*
 * XREFs of NtfsValidateCorruptLogInfo @ 0x1C0121538
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C0120C5C (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsValidateCorruptLogInfo(char a1, UCHAR *a2, __int64 a3)
{
  int v4; // edx
  ULONG v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  __int16 v9; // cx
  __int64 v10; // rax
  unsigned __int32 v12; // ebx
  __int64 v13; // r8

  v4 = *(_DWORD *)a2;
  if ( (a1 != 0 ? 1716933460 : 1917014868) == v4 )
  {
    v6 = RtlComputeCrc32(0, a2, 0x10u);
    v7 = *((unsigned int *)a2 + 2);
    if ( (_DWORD)v7 )
      v8 = a3 / v7 / 2 - 1;
    else
      v8 = 0LL;
    if ( v6 == *((_DWORD *)a2 + 4)
      && (v9 = *((_WORD *)a2 + 2)) != 0
      && (v7 & 0xFFF) == 0
      && (unsigned int)v7 >= 0x1000
      && (v10 = *((unsigned int *)a2 + 3), (unsigned int)v10 >= 2)
      && v10 <= v8 )
    {
      if ( v9 == 1 )
        return 0LL;
      v12 = -1073739763;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 4392843LL;
LABEL_22:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
    else
    {
      v12 = -1073739766;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 4392848LL;
        goto LABEL_22;
      }
    }
  }
  else if ( v4 == 1801675082 )
  {
    v12 = -1073739763;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4392857LL;
      goto LABEL_22;
    }
  }
  else
  {
    v12 = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4392865LL;
      goto LABEL_22;
    }
  }
  return v12;
}
