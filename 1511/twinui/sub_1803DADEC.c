/*
 * XREFs of sub_1803DADEC @ 0x1803DADEC
 * Callers:
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1803DADEC(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  char *v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r10
  _BYTE v7[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v2 + 40) > 5u )
  {
    if ( a2 >= 4 )
      v3 = "Unknown";
    else
      v3 = off_1806C58C0[a2];
    sub_1800C73C8((__int64)v8, v3);
    LODWORD(v2) = sub_1800AEDB0(
                    v5,
                    byte_18064BE7A,
                    (const GUID *)(*(_QWORD *)(v4 + 48) + 8LL),
                    0LL,
                    3u,
                    (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return v2;
}
