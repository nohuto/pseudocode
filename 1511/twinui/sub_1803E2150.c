/*
 * XREFs of sub_1803E2150 @ 0x1803E2150
 * Callers:
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 *     sub_1803E07E8 @ 0x1803E07E8 (sub_1803E07E8.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1803E2150(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  _DWORD *v4; // rdi
  const GUID *v5; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  sub_1800A37C4(a1);
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(v3 + 40);
  if ( *v4 > 5u && sub_18010E4F4(*(_QWORD *)(v3 + 40), 0x200000000000LL) )
  {
    v10 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v9 = 4;
    v5 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v4,
      byte_18064C527,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  }
  sub_1800A36A0(a1, v2);
}
