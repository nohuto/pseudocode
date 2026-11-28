/*
 * XREFs of LedbatSpuriousTimeoutCallback @ 0x1C01325C4
 * Callers:
 *     LedbatNotifyEvent @ 0x1C01322E0 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0132080 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatSpuriousTimeoutCallback(__int16 *a1, __int64 a2, _DWORD **a3)
{
  if ( *(_BYTE *)a2 )
  {
    *a3[1] = *(_DWORD *)(a2 + 8);
    **a3 = *(_DWORD *)(a2 + 4) * *(_DWORD *)(a2 + 20);
  }
  else if ( *(_DWORD *)(a2 + 16) > 1u )
  {
    **a3 = 3 * *(_DWORD *)(a2 + 4);
  }
  LedbatEtwEvent(a1, 9, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
