/*
 * XREFs of sub_1804F6088 @ 0x1804F6088
 * Callers:
 *     sub_1804F7AAC @ 0x1804F7AAC (sub_1804F7AAC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1804F6088(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  const GUID *v6; // rax
  ULONG v7; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  const WCHAR *v13; // [rsp+70h] [rbp-28h] BYREF

  sub_18010D330(a1);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_DWORD **)(v4 + 40);
  if ( *v5 > 5u && sub_18010E4F4(*(_QWORD *)(v4 + 40), 0x400000000000LL) )
  {
    v12 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    sub_1800C7728(&v13, a2);
    v6 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v5,
      byte_1806527C1,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v6,
      v7,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
  sub_1800AF01C(a1);
}
