/*
 * XREFs of NtfsQuerySupportedFeatures @ 0x1C0025864
 * Callers:
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsQueryOffloadSupport @ 0x1C003E768 (NtfsQueryOffloadSupport.c)
 */

char __fastcall NtfsQuerySupportedFeatures(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  bool v11; // al
  int OffloadSupport; // eax

  v4 = *(_DWORD *)(a1 + 7832);
  if ( a4 || v4 != 3 )
  {
    v8 = MEMORY[0xFFFFF78000000320];
    v9 = 0x218711A00uLL / KeQueryTimeIncrement();
    v10 = v8 - *(_QWORD *)(a1 + 7840);
    if ( v10 >= v9 )
      v4 = 3;
    v11 = v10 >= v9;
    if ( a4 && (v4 & 2) != 0 )
    {
      OffloadSupport = NtfsQueryOffloadSupport(a1, a2);
      _InterlockedExchange64((volatile __int64 *)(a1 + 7840), v8);
      v4 = v4 & 0xFFFFFFFC | OffloadSupport;
      v11 = 1;
    }
    if ( v11 )
      _InterlockedExchange((volatile __int32 *)(a1 + 7832), v4);
  }
  return v4 & 1;
}
