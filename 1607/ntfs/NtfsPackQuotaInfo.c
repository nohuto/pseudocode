/*
 * XREFs of NtfsPackQuotaInfo @ 0x1C01AD4B8
 * Callers:
 *     NtfsFsQuotaQueryInfo @ 0x1C01AC75C (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01ADC40 (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall NtfsPackQuotaInfo(void *Src, _QWORD *a2, unsigned int *a3, unsigned int *a4)
{
  ULONG v8; // eax
  size_t v9; // r14
  ULONG v10; // ebp
  unsigned int v12; // eax
  unsigned int v13; // ecx

  v8 = RtlLengthSid(Src);
  v9 = v8;
  v10 = v8 + 40;
  if ( *a4 >= v8 + 40 )
  {
    if ( a2 )
    {
      *((_QWORD *)a3 + 1) = a2[2];
      *((_QWORD *)a3 + 2) = a2[1];
      *((_QWORD *)a3 + 3) = a2[3];
      *((_QWORD *)a3 + 4) = a2[4];
    }
    else
    {
      memset(a3, 0, 0x28uLL);
    }
    a3[1] = v9;
    memmove(a3 + 10, Src, v9);
    v12 = *a4;
    v13 = (v10 + 7) & 0xFFFFFFF8;
    if ( *a4 <= v13 )
    {
      *a4 = v12 - v10;
      *a3 = v10;
    }
    else
    {
      *a4 = v12 - v13;
      *a3 = v13;
    }
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 2754460LL);
    return 2147483653LL;
  }
}
