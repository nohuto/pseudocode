/*
 * XREFs of NtfsExpandHashTable @ 0x1C00EA604
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsInsertHashEntry @ 0x1C00EA9A0 (NtfsInsertHashEntry.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitHashSegment @ 0x1C0134840 (NtfsInitHashSegment.c)
 */

__int64 __fastcall NtfsExpandHashTable(unsigned int *a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  unsigned int v4; // edx
  __int64 v5; // r8
  __int64 *v6; // r9
  __int64 *v7; // rcx
  unsigned int v8; // edx
  int v9; // r10d

  result = *a1;
  if ( (_DWORD)result == 0x8000 )
  {
    a1[2] = 0;
  }
  else
  {
    v3 = a1[1];
    if ( (_DWORD)result == v3 )
    {
      a1[2] = 0;
      result = (unsigned int)(2 * result);
      *(_QWORD *)a1 = (unsigned int)result;
    }
    else
    {
      if ( (v3 & 0x3FF) == 0 )
        NtfsInitHashSegment(a1, (v3 + (unsigned int)result) >> 10);
      v4 = a1[1];
      v5 = *(_QWORD *)&a1[2 * ((unsigned __int64)v4 >> 10) + 6] + 16LL * (v4 & 0x3FF);
      v6 = (__int64 *)(*(_QWORD *)&a1[2 * ((unsigned __int64)(v4 + *a1) >> 10) + 6]
                     + 16LL * (((_WORD)v4 + *(_WORD *)a1) & 0x3FF));
      result = v4 + 1;
      a1[1] = result;
      while ( *(_QWORD *)v5 )
      {
        v7 = *(__int64 **)v5;
        v8 = *a1;
        v9 = *(_DWORD *)(*(_QWORD *)v5 + 16LL);
        result = v9 & (*a1 - 1);
        if ( (unsigned int)result < a1[1] )
          result = v9 & (2 * v8 - 1);
        if ( (unsigned int)result >= v8 )
        {
          *(_QWORD *)v5 = *v7;
          result = *v6;
          *v7 = *v6;
          *v6 = (__int64)v7;
        }
        else
        {
          v5 = *(_QWORD *)v5;
        }
      }
    }
  }
  return result;
}
