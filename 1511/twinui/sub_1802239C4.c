/*
 * XREFs of sub_1802239C4 @ 0x1802239C4
 * Callers:
 *     sub_180223A14 @ 0x180223A14 (sub_180223A14.c)
 * Callees:
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 */

__int64 __fastcall sub_1802239C4(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rcx

  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 168));
  v4 = *(volatile signed __int32 **)(a1 + 568);
  if ( v4 )
  {
    sub_18021A94C(v4);
    *(_QWORD *)(a1 + 568) = 0LL;
  }
  *(_QWORD *)(a1 + 568) = a2;
  return 0LL;
}
