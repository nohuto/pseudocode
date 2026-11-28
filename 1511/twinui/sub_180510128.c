/*
 * XREFs of sub_180510128 @ 0x180510128
 * Callers:
 *     sub_18050C9F8 @ 0x18050C9F8 (sub_18050C9F8.c)
 * Callees:
 *     sub_18003A060 @ 0x18003A060 (sub_18003A060.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180510128(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // r15d
  __int64 v8; // rcx
  _DWORD *v9; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-99h] BYREF
  int v14; // [rsp+38h] [rbp-91h] BYREF
  int v15; // [rsp+3Ch] [rbp-8Dh] BYREF
  DWORD v16; // [rsp+40h] [rbp-89h] BYREF
  char v17[4]; // [rsp+44h] [rbp-85h] BYREF
  _DWORD v18[4]; // [rsp+48h] [rbp-81h] BYREF
  _DWORD v19[10]; // [rsp+58h] [rbp-71h] BYREF
  char v20[32]; // [rsp+80h] [rbp-49h] BYREF
  DWORD *v21; // [rsp+A0h] [rbp-29h]
  int v22; // [rsp+A8h] [rbp-21h]
  int v23; // [rsp+ACh] [rbp-1Dh]
  int *v24; // [rsp+B0h] [rbp-19h]
  int v25; // [rsp+B8h] [rbp-11h]
  int v26; // [rsp+BCh] [rbp-Dh]
  int *v27; // [rsp+C0h] [rbp-9h]
  int v28; // [rsp+C8h] [rbp-1h]
  int v29; // [rsp+CCh] [rbp+3h]
  int *v30; // [rsp+D0h] [rbp+7h]
  int v31; // [rsp+D8h] [rbp+Fh]
  int v32; // [rsp+DCh] [rbp+13h]
  int v33; // [rsp+148h] [rbp+7Fh] BYREF

  v33 = a4;
  v7 = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 80LL))(a2, 1LL);
  v13 = 0LL;
  sub_1800CA7D0(&v13);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)a2 + 136LL))(a2, a3, &v13, v17) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v13 + 48LL))(v13, 0LL, v18);
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 24LL))(a2, v19);
    v7 = sub_18003A060(v19, v18, v18);
  }
  sub_18010D330(a1);
  v8 = *(_QWORD *)(a1 + 48);
  v9 = *(_DWORD **)(v8 + 40);
  if ( *v9 > 5u && sub_18010E4F4(*(_QWORD *)(v8 + 40), 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v16 = CurrentThreadId;
    v21 = &v16;
    v24 = &v14;
    v27 = &v15;
    v30 = &v33;
    v22 = 4;
    v14 = v7;
    v25 = 4;
    v28 = 4;
    v31 = 4;
    v11 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v9,
      byte_180654696,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v11,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  }
  sub_1800AF01C(a1);
  return sub_1800CA7D0(&v13);
}
