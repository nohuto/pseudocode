/*
 * XREFs of sub_180243540 @ 0x180243540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_1802389E0 @ 0x1802389E0 (sub_1802389E0.c)
 *     sub_18023A094 @ 0x18023A094 (sub_18023A094.c)
 *     sub_18023B7B4 @ 0x18023B7B4 (sub_18023B7B4.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18024620C @ 0x18024620C (sub_18024620C.c)
 *     sub_180252A4C @ 0x180252A4C (sub_180252A4C.c)
 *     sub_18025A22C @ 0x18025A22C (sub_18025A22C.c)
 */

__int64 __fastcall sub_180243540(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+68h] [rbp-98h]
  char v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  char v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  char v28; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v29; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v30[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v31; // [rsp+D8h] [rbp-28h]
  __int64 v32[26]; // [rsp+E0h] [rbp-20h] BYREF
  char v33; // [rsp+1C0h] [rbp+C0h] BYREF
  int v34; // [rsp+1D8h] [rbp+D8h] BYREF

  v34 = a4;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A6F0);
  v7 = a1 - 80;
  v8 = sub_180245F5C(a1 - 80, &v33);
  if ( v8 >= 0 && !v33 )
  {
    memset(v30, 0, sizeof(v30));
    v31 = 0;
    v8 = sub_1800C58B0((__int64)v30, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0;
      sub_1800C57DC((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      sub_1800C57DC((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      LOBYTE(v9) = 1;
      v8 = sub_180252A4C(a2, v9, &v17, &v21);
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        sub_180008184(&v15);
        v8 = sub_18024620C(a1 - 80, v17, &v15);
        if ( v8 >= 0 )
        {
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0;
          sub_1800C57DC((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          v8 = sub_18025A22C(v15, &v25);
          if ( v8 >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v14 = a1 - 80;
            v29 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
            if ( a1 != 80 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
              v7 = v14;
            }
            v10 = sub_18023A094((__int64)v32, &v14, &v17, &v29, v30, &v21, &v25, &v34);
            v8 = sub_1802389E0(v12, v11, *(_DWORD *)(a1 + 144), v10);
            sub_18023B7B4(v32);
            if ( v7 )
              sub_180107F00(v7);
          }
          sub_1800C57DC((__int64)&v25);
        }
        sub_180008184(&v15);
      }
      sub_1800C57DC((__int64)&v21);
      sub_1800C57DC((__int64)&v17);
    }
    sub_1800C57DC((__int64)v30);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BD00, v8);
  return (unsigned int)v8;
}
