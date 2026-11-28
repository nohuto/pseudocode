/*
 * XREFs of sub_18003C750 @ 0x18003C750
 * Callers:
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C3B90 @ 0x1800C3B90 (sub_1800C3B90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003C750(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  const WCHAR *v4; // rdi
  _DWORD *v8; // rsi
  DWORD CurrentThreadId; // eax
  const WCHAR *v10; // rdx
  int v11; // r10d
  __int64 v12; // rax
  DWORD v14; // [rsp+30h] [rbp-69h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-61h] BYREF
  __int64 v16; // [rsp+40h] [rbp-59h]
  __int64 v17; // [rsp+48h] [rbp-51h]
  __int64 v18; // [rsp+50h] [rbp-49h] BYREF
  char v19[32]; // [rsp+60h] [rbp-39h] BYREF
  DWORD *v20; // [rsp+80h] [rbp-19h]
  int v21; // [rsp+88h] [rbp-11h]
  int v22; // [rsp+8Ch] [rbp-Dh]
  char v23[16]; // [rsp+90h] [rbp-9h] BYREF
  __int64 *v24; // [rsp+A0h] [rbp+7h]
  int v25; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+ACh] [rbp+13h]
  int *v27; // [rsp+B0h] [rbp+17h]
  int v28; // [rsp+B8h] [rbp+1Fh]
  int v29; // [rsp+BCh] [rbp+23h]
  int v30; // [rsp+118h] [rbp+7Fh] BYREF

  v30 = a4;
  v4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  if ( a2 )
  {
    sub_1800C57DC(&v15);
    v16 = -1LL;
    v17 = -1LL;
    sub_1800C3B90(a2, &v15);
    v4 = v15;
  }
  sub_1800C70FC(a1);
  v8 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0;
    v10 = &pszDefault;
    v14 = CurrentThreadId;
    v20 = &v14;
    if ( v4 )
      v10 = v4;
    v21 = 4;
    sub_1800C7728(v23, v10);
    v26 = 0;
    v29 = 0;
    v24 = &v18;
    v27 = &v30;
    v18 = a3;
    v25 = 8;
    v28 = v11;
    v12 = sub_18014A484(a1);
    sub_1800AEDB0(v8, &unk_1806535CB, *(_QWORD *)(a1 + 48) + 8LL, v12, 6, v19);
  }
  sub_1800AF01C(a1);
  return sub_1800C57DC(&v15);
}
