/*
 * XREFs of sub_180243340 @ 0x180243340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_1802384D4 @ 0x1802384D4 (sub_1802384D4.c)
 *     sub_18023972C @ 0x18023972C (sub_18023972C.c)
 *     sub_18023B58C @ 0x18023B58C (sub_18023B58C.c)
 *     sub_18023FCB0 @ 0x18023FCB0 (sub_18023FCB0.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 */

__int64 __fastcall sub_180243340(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 *a4)
{
  __int64 v4; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile signed __int32 *v14; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h]
  __int64 v19; // [rsp+70h] [rbp-98h]
  __int64 v20; // [rsp+78h] [rbp-90h]
  unsigned __int64 v21; // [rsp+80h] [rbp-88h] BYREF
  __int64 v22[3]; // [rsp+88h] [rbp-80h] BYREF
  char v23; // [rsp+A0h] [rbp-68h]
  __int64 v24[3]; // [rsp+A8h] [rbp-60h] BYREF
  char v25; // [rsp+C0h] [rbp-48h]
  _BYTE v26[128]; // [rsp+C8h] [rbp-40h] BYREF
  char v27; // [rsp+178h] [rbp+70h] BYREF

  v4 = a1 - 80;
  v9 = sub_180245F5C(a1 - 80, &v27);
  if ( v9 >= 0 && !v27 )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    v9 = sub_1800C58B0((__int64)v22, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      memset(v24, 0, sizeof(v24));
      v25 = 0;
      v9 = sub_1800C58B0((__int64)v24, a3, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        LOBYTE(v20) = 0;
        sub_1800C57DC((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        v9 = sub_18023FCB0(a1 + 16, &v17);
        if ( v9 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v14 = (volatile signed __int32 *)SystemTimeAsFileTime;
          v16 = v4;
          v21 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
          if ( v4 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 196));
            v4 = v16;
          }
          v14 = a4;
          sub_180007414(&v14);
          v10 = sub_18023972C((__int64)v26, &v16, v22, v24, &v17, &v21, &v14);
          v9 = sub_1802384D4(v12, v11, *(_DWORD *)(a1 + 148), v10);
          sub_18023B58C((__int64)v26);
          sub_18008C238(&v14);
          if ( v4 )
            sub_180107F00(v4);
        }
        sub_1800C57DC((__int64)&v17);
      }
      sub_1800C57DC((__int64)v24);
    }
    sub_1800C57DC((__int64)v22);
  }
  return (unsigned int)v9;
}
