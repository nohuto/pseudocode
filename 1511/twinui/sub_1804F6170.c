/*
 * XREFs of sub_1804F6170 @ 0x1804F6170
 * Callers:
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1804F6170(__int64 a1, const WCHAR *a2)
{
  _DWORD *v4; // rdi
  const GUID *v5; // rax
  ULONG v6; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  const WCHAR *v12; // [rsp+70h] [rbp-28h] BYREF

  sub_1800C70FC(a1);
  v4 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v4 > 5u )
  {
    v11 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v10 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    sub_1800C7728(&v12, a2);
    v5 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v4,
      byte_180652800,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      v6,
      (PEVENT_DATA_DESCRIPTOR)v8);
  }
  sub_1800AF01C(a1);
}
