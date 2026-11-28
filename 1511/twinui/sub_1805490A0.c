/*
 * XREFs of sub_1805490A0 @ 0x1805490A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     SetEvent @ 0x18014BB52 (SetEvent.c)
 *     ResetEvent @ 0x18014BCE2 (ResetEvent.c)
 *     CreateEventW @ 0x18014BEB6 (CreateEventW.c)
 *     sub_18055E21C @ 0x18055E21C (sub_18055E21C.c)
 */

__int64 __fastcall sub_1805490A0(__int64 a1, HANDLE *a2)
{
  unsigned __int32 v2; // edi
  int v5; // ebp
  HANDLE EventW; // rax
  void *v7; // rcx
  void *v8; // rcx

  *a2 = 0LL;
  v2 = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v5 = *(_DWORD *)(a1 + 40);
    EventW = CreateEventW(0LL, 1, v5, 0LL);
    if ( EventW )
    {
      _InterlockedExchange64((volatile __int64 *)(a1 + 32), (__int64)EventW);
      if ( v5 != *(_DWORD *)(a1 + 40) )
      {
        v7 = *(void **)(a1 + 32);
        if ( *(_DWORD *)(a1 + 40) )
          SetEvent(v7);
        else
          ResetEvent(v7);
      }
    }
    else
    {
      v2 = sub_1800B1F90();
    }
  }
  v8 = *(void **)(a1 + 32);
  if ( v8 )
    return (unsigned int)sub_18055E21C(v8, a2);
  return v2;
}
