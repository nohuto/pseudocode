/*
 * XREFs of sub_180435AA0 @ 0x180435AA0
 * Callers:
 *     sub_18016A370 @ 0x18016A370 (sub_18016A370.c)
 *     sub_18016A380 @ 0x18016A380 (sub_18016A380.c)
 *     sub_18016A390 @ 0x18016A390 (sub_18016A390.c)
 *     sub_18016A3A0 @ 0x18016A3A0 (sub_18016A3A0.c)
 *     sub_18016A3B0 @ 0x18016A3B0 (sub_18016A3B0.c)
 *     sub_18016A3C0 @ 0x18016A3C0 (sub_18016A3C0.c)
 *     sub_18016A3D0 @ 0x18016A3D0 (sub_18016A3D0.c)
 *     sub_18016A3E0 @ 0x18016A3E0 (sub_18016A3E0.c)
 *     sub_18016A3F0 @ 0x18016A3F0 (sub_18016A3F0.c)
 *     sub_18042D394 @ 0x18042D394 (sub_18042D394.c)
 *     sub_18042D578 @ 0x18042D578 (sub_18042D578.c)
 *     sub_18042F9FC @ 0x18042F9FC (sub_18042F9FC.c)
 *     sub_180435B90 @ 0x180435B90 (sub_180435B90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180435AA0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 17);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 17, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 72))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
