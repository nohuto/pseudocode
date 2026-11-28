/*
 * XREFs of sub_18003D56C @ 0x18003D56C
 * Callers:
 *     sub_18003D6F0 @ 0x18003D6F0 (sub_18003D6F0.c)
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

__int64 __fastcall sub_18003D56C(__int64 a1, __int64 a2, int a3, __int64 a4, char a5)
{
  _DWORD *v8; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v10; // rdx
  int v11; // r10d
  __int64 v12; // rax
  DWORD v14; // [rsp+30h] [rbp-91h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-89h] BYREF
  __int64 v16; // [rsp+40h] [rbp-81h]
  __int64 v17; // [rsp+48h] [rbp-79h]
  char v18[32]; // [rsp+50h] [rbp-71h] BYREF
  DWORD *v19; // [rsp+70h] [rbp-51h]
  int v20; // [rsp+78h] [rbp-49h]
  int v21; // [rsp+7Ch] [rbp-45h]
  char v22[16]; // [rsp+80h] [rbp-41h] BYREF
  int *v23; // [rsp+90h] [rbp-31h]
  int v24; // [rsp+98h] [rbp-29h]
  int v25; // [rsp+9Ch] [rbp-25h]
  __int64 v26; // [rsp+A0h] [rbp-21h]
  int v27; // [rsp+A8h] [rbp-19h]
  int v28; // [rsp+ACh] [rbp-15h]
  __int64 v29; // [rsp+B0h] [rbp-11h]
  int v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+BCh] [rbp-5h]
  __int64 v32; // [rsp+C0h] [rbp-1h]
  int v33; // [rsp+C8h] [rbp+7h]
  int v34; // [rsp+CCh] [rbp+Bh]
  __int64 v35; // [rsp+D0h] [rbp+Fh]
  int v36; // [rsp+D8h] [rbp+17h]
  int v37; // [rsp+DCh] [rbp+1Bh]
  char *v38; // [rsp+E0h] [rbp+1Fh]
  int v39; // [rsp+E8h] [rbp+27h]
  int v40; // [rsp+ECh] [rbp+2Bh]
  int v41; // [rsp+130h] [rbp+6Fh] BYREF

  v41 = a3;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  sub_1800C57DC(&v15);
  v16 = -1LL;
  v17 = -1LL;
  sub_1800C3B90(a2, &v15);
  sub_1800C70FC(a1);
  v8 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0;
    v10 = &pszDefault;
    v14 = CurrentThreadId;
    v19 = &v14;
    v20 = 4;
    if ( v15 )
      v10 = v15;
    sub_1800C7728(v22, v10);
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v29 = a4 + 4;
    v32 = a4 + 8;
    v35 = a4 + 12;
    v38 = &a5;
    v23 = &v41;
    v24 = v11;
    v26 = a4;
    v27 = v11;
    v30 = v11;
    v33 = v11;
    v36 = v11;
    v39 = v11;
    v12 = sub_18014A484(a1);
    sub_1800AEDB0(v8, &unk_18065350D, *(_QWORD *)(a1 + 48) + 8LL, v12, 10, v18);
  }
  sub_1800AF01C(a1);
  return sub_1800C57DC(&v15);
}
