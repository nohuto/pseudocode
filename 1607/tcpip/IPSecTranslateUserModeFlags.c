/*
 * XREFs of IPSecTranslateUserModeFlags @ 0x1C02085A0
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0178A18 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTranslateUserModeFlags(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  int v5; // edx
  int v6; // edx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 40);
  if ( (v3 & 1) != 0 )
  {
    *(_DWORD *)(a3 + 464) |= 0x4400u;
  }
  else if ( (v3 & 2) != 0 )
  {
    *(_DWORD *)(a3 + 464) |= 0x5000u;
  }
  v5 = *(_DWORD *)(a3 + 464);
  if ( (v5 & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
      v6 = v5 | 0x2000;
    else
      v6 = v5 | 0x800;
    *(_DWORD *)(a3 + 464) = v6;
  }
  if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x100u;
  if ( (*(_DWORD *)(a1 + 44) & 2) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x40000000u;
  if ( (*(_DWORD *)(a1 + 40) & 8) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x8000u;
  if ( (*(_DWORD *)(a1 + 40) & 0x10) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x10000u;
  if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x40000u;
  if ( (*(_DWORD *)(a1 + 40) & 0x40) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x80000u;
  result = *(unsigned int *)(a1 + 40);
  if ( (result & 0x80u) == 0LL )
    *(_DWORD *)(a3 + 464) |= 0x100000u;
  else
    *(_DWORD *)(a3 + 464) &= ~0x100000u;
  if ( (*(_DWORD *)(a1 + 40) & 0x200) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x200000u;
  if ( (*(_DWORD *)(a1 + 40) & 0x400) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x200u;
  if ( (*(_DWORD *)(a1 + 40) & 0x800) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x400000u;
  if ( (*(_DWORD *)(a1 + 40) & 0x2000) != 0 )
    *(_DWORD *)(a3 + 464) |= 8u;
  if ( (*(_DWORD *)(a1 + 40) & 0x4000) != 0 )
    *(_DWORD *)(a3 + 464) |= 0x20u;
  if ( (*(_DWORD *)(a1 + 40) & 0x8000) != 0 )
    *(_DWORD *)(a3 + 468) |= 2u;
  if ( (*(_DWORD *)(a1 + 40) & 0x10000) != 0 )
    *(_DWORD *)(a3 + 468) |= 4u;
  if ( (*(_DWORD *)(a1 + 40) & 0x20000) != 0 )
    *(_DWORD *)(a3 + 468) |= 1u;
  if ( a2 )
  {
    result = *(_DWORD *)(a1 + 40) & 0x180000;
    if ( (_DWORD)result == 1572864 )
      *(_DWORD *)(a3 + 468) |= 0x10u;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x40000) != 0 )
    *(_DWORD *)(a3 + 468) |= 8u;
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x400000) != 0 )
    {
      *(_DWORD *)(a3 + 468) |= 0x20u;
      *(_DWORD *)(a3 + 464) |= 0x100u;
    }
  }
  return result;
}
