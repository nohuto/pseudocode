/*
 * XREFs of NtfsCalcCorruptLogSize @ 0x1C0121FF8
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0121360 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsCalcCorruptLogSize(__int64 a1, char a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 288) * *(unsigned int *)(a1 + 348);
  if ( v2 < 0x4000000 || (*(_DWORD *)(a1 + 24) & 0x10000) == 0 && v2 < 0x6FC23AC00LL )
    return 0LL;
  if ( a2 )
  {
    if ( v2 < 0x3B9ACA00 )
    {
      return 0x40000LL;
    }
    else if ( v2 > 0x174876E800LL )
    {
      if ( v2 >= 0xE8D4A51000LL )
        return 10485760LL;
      else
        return (v2 / 0x174876E800LL + 1) << 20;
    }
    else
    {
      return 0x100000LL;
    }
  }
  else if ( v2 < 0x3B9ACA00 )
  {
    return 0x200000LL;
  }
  else if ( v2 > 0x174876E800LL )
  {
    if ( v2 >= 0xE8D4A51000LL )
      return 83886080LL;
    else
      return (v2 / 0x174876E800LL + 1) << 23;
  }
  else
  {
    return 0x800000LL;
  }
}
