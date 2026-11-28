/*
 * XREFs of sub_180436D0C @ 0x180436D0C
 * Callers:
 *     sub_18042BB80 @ 0x18042BB80 (sub_18042BB80.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180436D0C(__int64 a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rdi
  const GUID *v4; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  sub_18010D330(a1);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD **)(v2 + 40);
  if ( *v3 > 5u && sub_18010E4F4(*(_QWORD *)(v2 + 40), 0x400000000000LL) )
  {
    v9 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v8 = 4;
    v4 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v3,
      byte_18064E733,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v4,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  }
  sub_1800AF01C(a1);
}
