/*
 * XREFs of sub_18053D5B0 @ 0x18053D5B0
 * Callers:
 *     sub_18053CCE4 @ 0x18053CCE4 (sub_18053CCE4.c)
 *     sub_18053CED4 @ 0x18053CED4 (sub_18053CED4.c)
 * Callees:
 *     sub_18053CDB4 @ 0x18053CDB4 (sub_18053CDB4.c)
 */

__int64 __fastcall sub_18053D5B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    sub_18053CDB4((_QWORD *)a1);
  return v1;
}
