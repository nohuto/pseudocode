/*
 * XREFs of sub_1803FBC7C @ 0x1803FBC7C
 * Callers:
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1803FBC7C(__int64 a1)
{
  _DWORD *v2; // rdi
  const GUID *v3; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  sub_1800C70FC(a1);
  v2 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v2 > 5u )
  {
    v8 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v7 = 4;
    v3 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v2,
      byte_18064DEDC,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v3,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  }
  sub_1800AF01C(a1);
}
