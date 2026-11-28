/*
 * XREFs of sub_180243100 @ 0x180243100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180239008 @ 0x180239008 (sub_180239008.c)
 *     sub_18023A794 @ 0x18023A794 (sub_18023A794.c)
 *     sub_18023B8CC @ 0x18023B8CC (sub_18023B8CC.c)
 *     sub_18023FCB0 @ 0x18023FCB0 (sub_18023FCB0.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 *     sub_180252EAC @ 0x180252EAC (sub_180252EAC.c)
 */

__int64 __fastcall sub_180243100(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h]
  __int64 v18; // [rsp+68h] [rbp-A0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-98h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h] BYREF
  __int64 v21; // [rsp+80h] [rbp-88h]
  __int64 v22; // [rsp+88h] [rbp-80h]
  char v23; // [rsp+90h] [rbp-78h]
  unsigned __int64 v24; // [rsp+98h] [rbp-70h] BYREF
  __int64 v25[3]; // [rsp+A0h] [rbp-68h] BYREF
  char v26; // [rsp+B8h] [rbp-50h]
  __int64 v27[3]; // [rsp+C0h] [rbp-48h] BYREF
  char v28; // [rsp+D8h] [rbp-30h]
  __int64 v29[15]; // [rsp+E0h] [rbp-28h] BYREF
  char v30; // [rsp+188h] [rbp+80h] BYREF

  v4 = a1 - 80;
  v9 = sub_180245F5C(a1 - 80, &v30);
  if ( v9 >= 0 && !v30 )
  {
    memset(v27, 0, sizeof(v27));
    v28 = 0;
    v9 = sub_1800C58B0((__int64)v27, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      memset(v25, 0, sizeof(v25));
      v26 = 0;
      v9 = sub_1800C58B0((__int64)v25, a4, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 >= 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        sub_1800C57DC((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        v9 = sub_18023FCB0(a1 + 16, &v16);
        if ( v9 >= 0 )
        {
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0;
          sub_1800C57DC((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          v9 = sub_180252EAC(v16, a3, &v20, 0LL);
          if ( v9 >= 0 )
          {
            LODWORD(v15) = sub_1802463E4(v4);
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v14 = v4;
            v24 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
            if ( v4 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v4 + 196));
              v4 = v14;
            }
            v10 = sub_18023A794((__int64)v29, &v14, v27, &v20, &v24, v25, &v15);
            v9 = sub_180239008(v12, v11, *(_DWORD *)(a1 + 144), v10);
            sub_18023B8CC(v29);
            if ( v4 )
              sub_180107F00(v4);
          }
          sub_1800C57DC((__int64)&v20);
        }
        sub_1800C57DC((__int64)&v16);
      }
      sub_1800C57DC((__int64)v25);
    }
    sub_1800C57DC((__int64)v27);
  }
  return (unsigned int)v9;
}
