/*
 * XREFs of FlRdmapNsiInitNotification @ 0x1C018EAC8
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00979C0 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C0098650 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C018E6A0 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     <none>
 */

char __fastcall FlRdmapNsiInitNotification(__int64 a1, int a2, char a3)
{
  char v3; // r9
  int v4; // edx

  v3 = 1;
  if ( a2 == 1 )
  {
    *(_DWORD *)(a1 + 148) |= 0x200u;
  }
  else if ( a2 == 2 )
  {
    *(_DWORD *)(a1 + 148) |= 0x400u;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 148);
    if ( (v4 & 0x800) != 0 || a3 == ((v4 & 0x86) == 0x80) )
      return 0;
    *(_DWORD *)(a1 + 148) = v4 | 0x800;
  }
  if ( (*(_DWORD *)(a1 + 148) & 0x100) != 0 )
    return 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 56), 1u);
  *(_DWORD *)(a1 + 148) |= 0x100u;
  return v3;
}
