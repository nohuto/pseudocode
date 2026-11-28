/*
 * XREFs of sub_18048EF7C @ 0x18048EF7C
 * Callers:
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18048E18C @ 0x18048E18C (sub_18048E18C.c)
 */

void __fastcall sub_18048EF7C(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  _DWORD *v10; // rdi
  const WCHAR *v11; // rax
  const GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-59h] BYREF
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  __int64 v15; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-39h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-19h]
  int v18; // [rsp+78h] [rbp-11h]
  int v19; // [rsp+7Ch] [rbp-Dh]
  const WCHAR *v20[3]; // [rsp+80h] [rbp-9h] BYREF
  int v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+9Ch] [rbp+13h]
  __int64 *v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+ACh] [rbp+23h]

  sub_1800A37C4(a1);
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(_DWORD **)(v9 + 40);
  if ( *v10 > 5u && sub_18010E4F4(*(_QWORD *)(v9 + 40), 0x200000000000LL) )
  {
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v18 = 4;
    v11 = (const WCHAR *)sub_18048E18C(a2);
    sub_1800C7728(v20, v11);
    v22 = 0;
    v25 = 0;
    v20[2] = (const WCHAR *)&v14;
    v23 = &v15;
    v14 = a3;
    v21 = 8;
    v15 = a4;
    v24 = 8;
    v12 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v10,
      byte_18064F570,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v12,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  sub_1800A36A0(a1, v8);
}
