/*
 * XREFs of sub_180228B2C @ 0x180228B2C
 * Callers:
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 *     sub_180228210 @ 0x180228210 (sub_180228210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802288A8 @ 0x1802288A8 (sub_1802288A8.c)
 *     sub_18022893C @ 0x18022893C (sub_18022893C.c)
 *     sub_180228A38 @ 0x180228A38 (sub_180228A38.c)
 *     sub_180229B3C @ 0x180229B3C (sub_180229B3C.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

__int64 __fastcall sub_180228B2C(volatile __int32 *a1)
{
  __int64 result; // rax

  sub_180228A38((__int64)a1, 0LL);
  sub_18022893C((__int64)a1);
  sub_180229B3C();
  result = (unsigned int)_InterlockedExchange(a1 + 41, 0);
  if ( (_DWORD)result )
  {
    sub_1802288A8((__int64)a1);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 188) & 1) != 0
      && *((_BYTE *)RequestContext + 185) >= 4u )
    {
      sub_180229E90(*((_QWORD *)RequestContext + 22), 34LL, &MessageGuid, a1);
    }
    return (*(__int64 (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return result;
}
