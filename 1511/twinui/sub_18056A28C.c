/*
 * XREFs of sub_18056A28C @ 0x18056A28C
 * Callers:
 *     sub_18056A3E0 @ 0x18056A3E0 (sub_18056A3E0.c)
 *     sub_18056A5D0 @ 0x18056A5D0 (sub_18056A5D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18056A28C(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rsi

  v1 = a1[2];
  if ( v1 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  result = sub_180008184(a1 + 1);
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
