/*
 * XREFs of sub_180299854 @ 0x180299854
 * Callers:
 *     sub_1802977FC @ 0x1802977FC (sub_1802977FC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180298110 @ 0x180298110 (sub_180298110.c)
 */

void __fastcall sub_180299854(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, char a5)
{
  __int64 v9; // rax
  _DWORD *v10; // rdi
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const GUID *v13; // rax
  int v14; // [rsp+30h] [rbp-61h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-5Dh] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-51h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-31h]
  int v18; // [rsp+68h] [rbp-29h]
  int v19; // [rsp+6Ch] [rbp-25h]
  const WCHAR *v20; // [rsp+70h] [rbp-21h] BYREF
  const WCHAR *v21[3]; // [rsp+80h] [rbp-11h] BYREF
  int v22; // [rsp+98h] [rbp+7h]
  int v23; // [rsp+9Ch] [rbp+Bh]
  char *v24; // [rsp+A0h] [rbp+Fh]
  int v25; // [rsp+A8h] [rbp+17h]
  int v26; // [rsp+ACh] [rbp+1Bh]

  sub_18010D330(a1);
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(_DWORD **)(v9 + 40);
  if ( *v10 > 5u && sub_18010E4F4(*(_QWORD *)(v9 + 40), 0x400000000000LL) )
  {
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v18 = 4;
    v11 = sub_180298110(a2);
    sub_1800C7728(&v20, v11);
    v12 = sub_180298110(a3);
    sub_1800C7728(v21, v12);
    v23 = 0;
    v26 = 0;
    v21[2] = (const WCHAR *)&v14;
    v24 = &a5;
    v14 = a4;
    v22 = 4;
    v25 = 1;
    v13 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v10,
      byte_1806464F3,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v13,
      7u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  sub_1800AF01C(a1);
}
