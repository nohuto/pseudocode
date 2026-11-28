/*
 * XREFs of sub_18010F844 @ 0x18010F844
 * Callers:
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

_QWORD *__fastcall sub_18010F844(_QWORD *a1, __int64 a2, int *a3)
{
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rax
  _DWORD *v9; // rbx
  const GUID *v11; // rax
  ULONG v12; // edx
  int v13; // [rsp+30h] [rbp-68h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v17; // [rsp+68h] [rbp-30h]
  int v18; // [rsp+6Ch] [rbp-2Ch]
  int *v19; // [rsp+70h] [rbp-28h]
  int v20; // [rsp+78h] [rbp-20h]
  int v21; // [rsp+7Ch] [rbp-1Ch]

  v5 = sub_18010F8F8();
  sub_1800A399C((__int64)a1, *(_QWORD *)(v5 + 8), (__int64)"CreateMultitaskingViewHost");
  *a1 = off_18060B998;
  v6 = *a3;
  sub_1800A37C4((__int64)a1);
  v8 = a1[6];
  v9 = *(_DWORD **)(v8 + 40);
  if ( *v9 > 5u && sub_18010E4F4(*(_QWORD *)(v8 + 40), 0x200000000000LL) )
  {
    v18 = 0;
    v21 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v19 = &v13;
    v17 = 4;
    v13 = v6;
    v20 = 4;
    v11 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0((__int64)v9, byte_18064CF08, (const GUID *)(a1[6] + 8LL), v11, v12, (PEVENT_DATA_DESCRIPTOR)v15);
  }
  sub_1800A36A0((__int64)a1, v7);
  return a1;
}
