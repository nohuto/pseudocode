/*
 * XREFs of NtfsCheckScbForCache @ 0x1C012797C
 * Callers:
 *     NtfsCreatePrerestartScb @ 0x1C01274D4 (NtfsCreatePrerestartScb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCheckScbForCache(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 240);
  if ( (_DWORD)result == 160
    || (_DWORD)result == 128 && !*(_WORD *)(a1 + 248) && (result = *(_QWORD *)(a1 + 168), *(_DWORD *)(result + 8) <= 2u) )
  {
    *(_DWORD *)(a1 + 496) |= 8u;
  }
  return result;
}
