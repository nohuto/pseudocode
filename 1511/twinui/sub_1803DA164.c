/*
 * XREFs of sub_1803DA164 @ 0x1803DA164
 * Callers:
 *     sub_1803D40A8 @ 0x1803D40A8 (sub_1803D40A8.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1803DA164(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  const GUID *v7; // rax
  ULONG v8; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  const WCHAR *v14; // [rsp+70h] [rbp-28h] BYREF

  sub_1800A37C4(a1);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_DWORD **)(v5 + 40);
  if ( *v6 > 5u && sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x200000000000LL) )
  {
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v12 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    sub_1800C7728(&v14, a2);
    v7 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v6,
      byte_18064BCDC,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      v8,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  sub_1800A36A0(a1, v4);
}
