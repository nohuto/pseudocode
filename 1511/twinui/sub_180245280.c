/*
 * XREFs of sub_180245280 @ 0x180245280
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
 *     sub_180238B98 @ 0x180238B98 (sub_180238B98.c)
 *     sub_18023A47C @ 0x18023A47C (sub_18023A47C.c)
 *     sub_18023B878 @ 0x18023B878 (sub_18023B878.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18024620C @ 0x18024620C (sub_18024620C.c)
 *     sub_18025A22C @ 0x18025A22C (sub_18025A22C.c)
 *     sub_18025A3E0 @ 0x18025A3E0 (sub_18025A3E0.c)
 */

__int64 __fastcall sub_180245280(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  char v23; // [rsp+90h] [rbp-70h]
  unsigned __int64 v24; // [rsp+98h] [rbp-68h] BYREF
  __int64 v25[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v26; // [rsp+B8h] [rbp-48h]
  __int64 v27[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v28; // [rsp+D8h] [rbp-28h]
  __int64 v29[24]; // [rsp+E0h] [rbp-20h] BYREF
  char v30; // [rsp+1B0h] [rbp+B0h] BYREF
  int v31; // [rsp+1C8h] [rbp+C8h] BYREF

  v31 = a4;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A880);
  v9 = a1 - 80;
  v10 = sub_180245F5C(a1 - 80, &v30);
  if ( v10 >= 0 && !v30 )
  {
    memset(v27, 0, sizeof(v27));
    v28 = 0;
    v10 = sub_1800C58B0((__int64)v27, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      sub_180008184(&v16);
      v10 = sub_18024620C(a1 - 80, a2, &v16);
      if ( v10 >= 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        sub_1800C57DC((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        v10 = sub_18025A22C(v16, &v20);
        if ( v10 >= 0 )
        {
          v17 = 0LL;
          sub_180008184(&v17);
          v10 = sub_18025A3E0(v16, &v17);
          if ( v10 >= 0 && (a4 < 0 || v17) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v15 = a5;
            v24 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
            sub_180007414(&v15);
            memset(v25, 0, sizeof(v25));
            v26 = 0;
            v10 = sub_1800C58B0((__int64)v25, a3, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v10 >= 0 )
            {
              v18 = a1 - 80;
              if ( a1 != 80 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v9 + 196));
                v9 = v18;
              }
              v11 = sub_18023A47C((__int64)v29, &v18, v27, (__int64 *)&v24, v25, &v15, &v20, &v31, &v17);
              v10 = sub_180238B98(v13, v12, *(_DWORD *)(a1 + 144), v11);
              sub_18023B878(v29);
              if ( v9 )
                sub_180107F00(v9);
            }
            sub_1800C57DC((__int64)v25);
            sub_1800CE624(&v15);
          }
          sub_180008184(&v17);
        }
        sub_1800C57DC((__int64)&v20);
      }
      sub_180008184(&v16);
    }
    sub_1800C57DC((__int64)v27);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B3A0, v10);
  return (unsigned int)v10;
}
