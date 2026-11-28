/*
 * XREFs of sub_18048EA30 @ 0x18048EA30
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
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

void __fastcall sub_18048EA30(__int64 a1, int a2, __int64 a3, __int64 a4, const WCHAR *a5, const WCHAR *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rax
  _DWORD *v12; // rdi
  const WCHAR *v13; // rax
  const GUID *v14; // rax
  __int64 v15; // r10
  DWORD CurrentThreadId; // [rsp+30h] [rbp-99h] BYREF
  __int64 v17; // [rsp+38h] [rbp-91h] BYREF
  __int64 v18; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp-79h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-59h]
  __int64 v21; // [rsp+78h] [rbp-51h]
  const WCHAR *v22[6]; // [rsp+80h] [rbp-49h] BYREF
  const WCHAR *v23; // [rsp+B0h] [rbp-19h] BYREF
  const WCHAR *v24; // [rsp+C0h] [rbp-9h] BYREF

  sub_1800A37C4(a1);
  v11 = *(_QWORD *)(a1 + 48);
  v12 = *(_DWORD **)(v11 + 40);
  if ( *v12 > 5u && sub_18010E4F4(*(_QWORD *)(v11 + 40), 0x200000000000LL) )
  {
    v21 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v13 = (const WCHAR *)sub_18048E18C(a2);
    sub_1800C7728(v22, v13);
    v17 = a3;
    v22[2] = (const WCHAR *)&v17;
    v18 = a4;
    v22[4] = (const WCHAR *)&v18;
    v22[3] = (const WCHAR *)8;
    v22[5] = (const WCHAR *)8;
    sub_1800C7728(&v23, a5);
    sub_1800C7728(&v24, a6);
    v14 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v12,
      byte_18064F4B3,
      (const GUID *)(v15 + *(_QWORD *)(a1 + 48)),
      v14,
      v15,
      (PEVENT_DATA_DESCRIPTOR)v19);
  }
  sub_1800A36A0(a1, v10);
}
