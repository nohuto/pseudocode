/*
 * XREFs of sub_18003C0A8 @ 0x18003C0A8
 * Callers:
 *     sub_18003C220 @ 0x18003C220 (sub_18003C220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C3B90 @ 0x1800C3B90 (sub_1800C3B90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003C0A8(__int64 a1, __int64 a2, int a3)
{
  const WCHAR *v3; // r14
  __int64 (__fastcall *v7)(__int64, _QWORD, void *, __int64 *); // rsi
  int v8; // eax
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  const WCHAR *v11; // rdx
  int v12; // r10d
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-59h] BYREF
  DWORD v16; // [rsp+38h] [rbp-51h] BYREF
  int v17; // [rsp+3Ch] [rbp-4Dh] BYREF
  const WCHAR *v18; // [rsp+40h] [rbp-49h] BYREF
  __int64 v19; // [rsp+48h] [rbp-41h]
  __int64 v20; // [rsp+50h] [rbp-39h]
  char v21[32]; // [rsp+60h] [rbp-29h] BYREF
  DWORD *v22; // [rsp+80h] [rbp-9h]
  int v23; // [rsp+88h] [rbp-1h]
  int v24; // [rsp+8Ch] [rbp+3h]
  char v25[16]; // [rsp+90h] [rbp+7h] BYREF
  int *v26; // [rsp+A0h] [rbp+17h]
  int v27; // [rsp+A8h] [rbp+1Fh]
  int v28; // [rsp+ACh] [rbp+23h]

  v3 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  sub_180008184(&v15);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL);
  if ( (char *)v7 == (char *)sub_18008BB90 )
    v8 = sub_18008BB90(a2, 0LL, &unk_1805F0E38, &v15);
  else
    v8 = v7(a2, 0LL, &unk_1805F0E38, &v15);
  if ( v8 >= 0 )
  {
    sub_1800C57DC(&v18);
    v19 = -1LL;
    v20 = -1LL;
    sub_1800C3B90(v15, &v18);
    v3 = v18;
  }
  sub_1800C70FC(a1);
  v9 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v9 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    v11 = &pszDefault;
    v16 = CurrentThreadId;
    v22 = &v16;
    if ( v3 )
      v11 = v3;
    v23 = 4;
    sub_1800C7728(v25, v11);
    v28 = 0;
    v26 = &v17;
    v17 = a3;
    v27 = v12;
    v13 = sub_18014A484(a1);
    sub_1800AEDB0(v9, &unk_180653625, *(_QWORD *)(a1 + 48) + 8LL, v13, 5, v21);
  }
  sub_1800AF01C(a1);
  sub_180008184(&v15);
  return sub_1800C57DC(&v18);
}
