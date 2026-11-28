/*
 * XREFs of sub_180296CEC @ 0x180296CEC
 * Callers:
 *     sub_1802957AC @ 0x1802957AC (sub_1802957AC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180296CEC(__int64 a1, const WCHAR *a2, char a3)
{
  _DWORD *v6; // rdi
  const GUID *v7; // rax
  char v8; // [rsp+30h] [rbp-29h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-25h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  const WCHAR *v14[3]; // [rsp+70h] [rbp+17h] BYREF
  int v15; // [rsp+88h] [rbp+2Fh]
  int v16; // [rsp+8Ch] [rbp+33h]

  sub_1800C70FC(a1);
  v6 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v6 > 5u )
  {
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v12 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    sub_1800C7728(v14, a2);
    v16 = 0;
    v14[2] = (const WCHAR *)&v8;
    v8 = a3;
    v15 = 1;
    v7 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v6,
      byte_180645FE9,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  sub_1800AF01C(a1);
}
