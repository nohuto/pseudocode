/*
 * XREFs of sub_180241080 @ 0x180241080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_18023868C @ 0x18023868C (sub_18023868C.c)
 *     sub_180239B44 @ 0x180239B44 (sub_180239B44.c)
 *     sub_18023B624 @ 0x18023B624 (sub_18023B624.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18024620C @ 0x18024620C (sub_18024620C.c)
 *     sub_18025A22C @ 0x18025A22C (sub_18025A22C.c)
 */

__int64 __fastcall sub_180241080(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  char v21; // [rsp+78h] [rbp-88h]
  unsigned __int64 v22; // [rsp+80h] [rbp-80h] BYREF
  __int64 v23[3]; // [rsp+88h] [rbp-78h] BYREF
  char v24; // [rsp+A0h] [rbp-60h]
  __int64 v25[3]; // [rsp+A8h] [rbp-58h] BYREF
  char v26; // [rsp+C0h] [rbp-40h]
  __int64 v27[23]; // [rsp+C8h] [rbp-38h] BYREF
  char v28; // [rsp+190h] [rbp+90h] BYREF
  int v29; // [rsp+1A8h] [rbp+A8h] BYREF

  v29 = a4;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B920);
  v8 = a1 - 80;
  v9 = sub_180245F5C(a1 - 80, &v28);
  if ( v9 >= 0 && !v28 )
  {
    memset(v23, 0, sizeof(v23));
    v24 = 0;
    v9 = sub_1800C58B0((__int64)v23, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      memset(v25, 0, sizeof(v25));
      v26 = 0;
      v9 = sub_1800C58B0((__int64)v25, a2, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0;
        v15 = 0LL;
        sub_180008184(&v15);
        if ( (int)sub_18024620C(a1 - 80, a2, &v15) >= 0 )
        {
          sub_1800C57DC((__int64)&v18);
          v19 = -1LL;
          v20 = -1LL;
          sub_18025A22C(v15, &v18);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v14 = a5;
        v22 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        sub_180007414(&v14);
        v17 = a1 - 80;
        if ( a1 != 80 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
          v8 = v17;
        }
        v10 = sub_180239B44((__int64)v27, &v17, v25, (__int64 *)&v22, v23, &v14, &v18, &v29);
        v9 = sub_18023868C(v12, v11, *(_DWORD *)(a1 + 144), v10);
        sub_18023B624(v27);
        if ( v8 )
          sub_180107F00(v8);
        sub_1800CE624(&v14);
        sub_180008184(&v15);
        sub_1800C57DC((__int64)&v18);
      }
      sub_1800C57DC((__int64)v25);
    }
    sub_1800C57DC((__int64)v23);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658FA0, v9);
  return (unsigned int)v9;
}
