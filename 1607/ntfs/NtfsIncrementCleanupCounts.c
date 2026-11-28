/*
 * XREFs of NtfsIncrementCleanupCounts @ 0x1C00070DC
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCleanupCounts(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r10
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 176);
  if ( a2 )
    ++*(_DWORD *)(a2 + 204);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 192), 1u);
  result = *(_QWORD *)(a1 + 168);
  _InterlockedAdd((volatile signed __int32 *)(result + 20), 1u);
  if ( a3 )
    _InterlockedAdd((volatile signed __int32 *)(a1 + 188), 1u);
  if ( a4 )
  {
    result = *(_QWORD *)(a1 + 168);
    _InterlockedAdd((volatile signed __int32 *)(result + 252), 1u);
  }
  _InterlockedAdd((volatile signed __int32 *)(v4 + 248), 1u);
  return result;
}
