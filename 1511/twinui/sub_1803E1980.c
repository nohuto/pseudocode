/*
 * XREFs of sub_1803E1980 @ 0x1803E1980
 * Callers:
 *     sub_1803E1720 @ 0x1803E1720 (sub_1803E1720.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803E1980(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9
  __int64 v3; // r10
  _BYTE v5[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v1 + 40) > 5u )
  {
    LOBYTE(v1) = sub_18010E4F4(*(_QWORD *)(v1 + 40), 0x200000000000LL);
    if ( (_BYTE)v1 )
    {
      sub_1800C73C8((__int64)v6, "DisplayRectChange");
      LOBYTE(v1) = sub_1800AEDB0(
                     v3,
                     byte_18064C98F,
                     (const GUID *)(*(_QWORD *)(v2 + 48) + 8LL),
                     0LL,
                     3u,
                     (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
  return v1;
}
