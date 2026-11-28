/*
 * XREFs of sub_180142FD4 @ 0x180142FD4
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180142FD4(__int64 a1, __int64 a2)
{
  unsigned __int32 v2; // eax
  unsigned int v3; // edx

  *(_QWORD *)a1 = a2;
  v2 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 88));
  v3 = 0;
  if ( v2 > 1 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 92LL), 1u);
    return (unsigned int)-2147019873;
  }
  return v3;
}
