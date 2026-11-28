/*
 * XREFs of FindTimeZoneCache @ 0x18000A00C
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x18000975C (RtlpGetDynamicTimeZoneInformation.c)
 *     GetCutOverTime @ 0x180009AF8 (GetCutOverTime.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180009BF0 (GetDynamicTimeZoneInformationCacheForYear.c)
 * Callees:
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall FindTimeZoneCache(int a1, _QWORD *a2)
{
  unsigned int v2; // esi
  PRTL_SRWLOCK *v5; // r14
  _RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // r10d
  __int64 v8; // rdx
  char *v9; // rax
  signed __int64 v10; // r9
  int v11; // r8d
  int v12; // ecx
  bool v13; // zf
  char *v14; // rax
  char *v15; // rax
  char *v17; // rax
  signed __int64 v18; // r9
  int v19; // r8d

  v2 = 0;
  if ( a1 < 0 || (unsigned __int64)a1 >= 4 )
    v5 = 0LL;
  else
    v5 = &(&TimeZoneCaches)[3 * a1];
  if ( !v5 )
    return 0LL;
  v6 = *v5;
  if ( !*v5 )
    return 0LL;
  RtlAcquireSRWLockExclusive(*v5);
  v7 = 0;
  if ( !*((_DWORD *)v5 + 3) )
    goto LABEL_32;
  while ( 1 )
  {
    v8 = 56LL * v7;
    if ( HIDWORD(v6[v8 + 2].Ptr) )
      break;
LABEL_20:
    if ( ++v7 >= *((_DWORD *)v5 + 3) )
      goto LABEL_32;
  }
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        v14 = (char *)v6[v8 + 5].Ptr - a2[2];
        if ( !v14 )
          v14 = (char *)v6[v8 + 6].Ptr - a2[3];
        if ( !v14 )
        {
          v15 = (char *)v6[v8 + 7].Ptr - a2[4];
          if ( !v15 )
            v15 = (char *)v6[v8 + 8].Ptr - a2[5];
          if ( !v15 && LOWORD(v6[v8 + 3].Ptr) == *(_WORD *)a2 && WORD1(v6[v8 + 3].Ptr) == *((_WORD *)a2 + 1) )
          {
            v13 = WORD2(v6[v8 + 3].Ptr) == *((_WORD *)a2 + 2);
LABEL_17:
            if ( v13 )
              v2 = 1;
          }
        }
        break;
      case 2:
        if ( LOWORD(v6[v8 + 3].Ptr) == *(_WORD *)a2 && HIDWORD(v6[v8 + 3].Ptr) == *((_DWORD *)a2 + 1) )
        {
          v9 = (char *)&v6[v8 + 25].Ptr + 4;
          v10 = (char *)a2 + 180 - v9;
          do
          {
            v11 = *(unsigned __int16 *)&v9[v10];
            v12 = *(unsigned __int16 *)v9 - v11;
            if ( v12 )
              break;
            v9 += 2;
          }
          while ( v11 );
LABEL_16:
          v13 = v12 == 0;
          goto LABEL_17;
        }
        break;
      case 3:
        v17 = (char *)&v6[v8 + 24].Ptr + 4;
        v18 = (char *)a2 + 172 - v17;
        do
        {
          v19 = *(unsigned __int16 *)&v17[v18];
          v12 = *(unsigned __int16 *)v17 - v19;
          if ( v12 )
            break;
          v17 += 2;
        }
        while ( v19 );
        goto LABEL_16;
      default:
        break;
    }
  }
  else if ( LOWORD(v6[v8 + 3].Ptr) == *(_WORD *)a2 )
  {
    v2 = 1;
  }
  if ( !v2 )
    goto LABEL_20;
  memcpy_0(a2, &v6[v8 + 3], *((unsigned int *)v5 + 4));
LABEL_32:
  RtlReleaseSRWLockExclusive(v6);
  return v2;
}
