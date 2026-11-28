/*
 * XREFs of sub_18048EB74 @ 0x18048EB74
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18048EB74(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const WCHAR *a5, char a6, char a7)
{
  __int64 v11; // rdx
  __int64 v12; // rax
  _DWORD *v13; // rdi
  int v14; // r10d
  const GUID *v15; // rax
  __int64 v16; // r11
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v18; // [rsp+38h] [rbp-99h] BYREF
  __int64 v19; // [rsp+40h] [rbp-91h] BYREF
  __int64 v20; // [rsp+48h] [rbp-89h] BYREF
  _BYTE v21[32]; // [rsp+50h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-61h]
  int v23; // [rsp+78h] [rbp-59h]
  int v24; // [rsp+7Ch] [rbp-55h]
  __int64 *v25; // [rsp+80h] [rbp-51h]
  int v26; // [rsp+88h] [rbp-49h]
  int v27; // [rsp+8Ch] [rbp-45h]
  __int64 *v28; // [rsp+90h] [rbp-41h]
  int v29; // [rsp+98h] [rbp-39h]
  int v30; // [rsp+9Ch] [rbp-35h]
  __int64 *v31; // [rsp+A0h] [rbp-31h]
  int v32; // [rsp+A8h] [rbp-29h]
  int v33; // [rsp+ACh] [rbp-25h]
  const WCHAR *v34[3]; // [rsp+B0h] [rbp-21h] BYREF
  int v35; // [rsp+C8h] [rbp-9h]
  int v36; // [rsp+CCh] [rbp-5h]
  char *v37; // [rsp+D0h] [rbp-1h]
  int v38; // [rsp+D8h] [rbp+7h]
  int v39; // [rsp+DCh] [rbp+Bh]

  sub_1800A37C4(a1);
  v12 = *(_QWORD *)(a1 + 48);
  v13 = *(_DWORD **)(v12 + 40);
  if ( *v13 > 5u && sub_18010E4F4(*(_QWORD *)(v12 + 40), 0x200000000000LL) )
  {
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v23 = 4;
    v25 = &v20;
    v28 = &v18;
    v31 = &v19;
    v20 = a2;
    v26 = 8;
    v18 = a3;
    v29 = 8;
    v19 = a4;
    v32 = 8;
    sub_1800C7728(v34, a5);
    v36 = 0;
    v39 = 0;
    v37 = &a7;
    v34[2] = (const WCHAR *)&a6;
    v35 = v14;
    v38 = v14;
    v15 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v13,
      byte_18064F33C,
      (const GUID *)(v16 + *(_QWORD *)(a1 + 48)),
      v15,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  }
  sub_1800A36A0(a1, v11);
}
