/*
 * XREFs of NtfsQuerySupportedFeatures @ 0x1C001A868
 * Callers:
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsQueryOffloadSupport @ 0x1C003CDB8 (NtfsQueryOffloadSupport.c)
 */

char __fastcall NtfsQuerySupportedFeatures(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  char v8; // bp
  __int64 v9; // rbx
  int OffloadSupport; // eax

  v4 = *(_DWORD *)(a1 + 7776);
  if ( a4 || v4 != 3 )
  {
    v8 = 0;
    v9 = MEMORY[0xFFFFF78000000320];
    if ( v9 - *(_QWORD *)(a1 + 7784) >= (unsigned __int64)(9000000000LL / KeQueryTimeIncrement()) )
    {
      v4 = 3;
      v8 = 1;
    }
    if ( a4 && (v4 & 2) != 0 )
    {
      OffloadSupport = NtfsQueryOffloadSupport(a1, a2);
      _InterlockedExchange64((volatile __int64 *)(a1 + 7784), v9);
      v8 = 1;
      v4 = OffloadSupport | v4 & 0xFFFFFFFC;
    }
    if ( v8 )
      _InterlockedExchange((volatile __int32 *)(a1 + 7776), v4);
  }
  return v4 & 1;
}
