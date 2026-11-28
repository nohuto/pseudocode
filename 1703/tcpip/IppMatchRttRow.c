/*
 * XREFs of IppMatchRttRow @ 0x1C016EF88
 * Callers:
 *     IppGetRttEstimate @ 0x1C016EC08 (IppGetRttEstimate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppFindAdjacentRows @ 0x1C016E9F8 (IppFindAdjacentRows.c)
 */

__int64 __fastcall IppMatchRttRow(__int64 a1, __int128 *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rcx
  int i; // eax
  __int64 v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v13[7]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v14; // [rsp+60h] [rbp-48h] BYREF

  memset(v13, 0, sizeof(v13));
  *a3 = 0LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)(a1 + 72);
  v14 = *a2;
  for ( i = PtGetLongestMatch(v8, &v14, &v12); ; i = PtGetNextShorterMatch(*(_QWORD *)(a1 + 72), v10, &v12) )
  {
    if ( i < 0 )
    {
      *(_OWORD *)&v13[1] = *a2;
      *(_OWORD *)&v13[3] = *(_OWORD *)&v13[1];
      IppFindAdjacentRows(a1, (__int64)v13, (__int64)a3, (__int64)a4);
      return 0LL;
    }
    v10 = v12;
    if ( !v12 )
      return 0LL;
    if ( memcmp(a2, (const void *)(v12 + 8), 0x10uLL) >= 0 && memcmp(a2, (const void *)(v10 + 24), 0x10uLL) <= 0 )
      break;
  }
  return v10;
}
