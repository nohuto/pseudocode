/*
 * XREFs of PciBus_QueryCapabilities @ 0x1C003E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax

  v3 = *(_QWORD *)(a2 + 8);
  *(_OWORD *)(a3 + 312) = *(_OWORD *)(v3 + 16);
  *(_QWORD *)(a3 + 328) = *(_QWORD *)(v3 + 32);
  v4 = *(_DWORD *)(v3 + 40);
  *(_DWORD *)(a3 + 336) = v4;
  if ( !*(_DWORD *)(a3 + 316) )
    *(_DWORD *)(a3 + 316) = 1;
  if ( !v4 )
    *(_DWORD *)(a3 + 336) = 4;
  *(_DWORD *)(a3 + 340) = *(_DWORD *)(v3 + 44);
  *(_DWORD *)(a3 + 344) = *(_DWORD *)(v3 + 48);
  v5 = *(_QWORD *)(a3 + 96);
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 12) == 1 )
    {
      v6 = *(_QWORD *)(v5 + 672);
      if ( v6 )
      {
        if ( *(_DWORD *)v6 == 5 && *(_WORD *)(v6 + 1084) )
          *(_DWORD *)(v3 + 4) &= ~0x10u;
      }
    }
  }
  return 0LL;
}
