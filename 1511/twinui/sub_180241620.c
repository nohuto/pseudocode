/*
 * XREFs of sub_180241620 @ 0x180241620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_1802387C4 @ 0x1802387C4 (sub_1802387C4.c)
 *     sub_180239C28 @ 0x180239C28 (sub_180239C28.c)
 *     sub_18023B6A0 @ 0x18023B6A0 (sub_18023B6A0.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 */

__int64 __fastcall sub_180241620(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        double a4,
        volatile signed __int32 *a5)
{
  __int64 v5; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile signed __int32 *v14; // [rsp+40h] [rbp-61h] BYREF
  volatile signed __int32 *v15; // [rsp+48h] [rbp-59h] BYREF
  __int64 v16; // [rsp+50h] [rbp-51h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-41h] BYREF
  __int64 v19[3]; // [rsp+68h] [rbp-39h] BYREF
  char v20; // [rsp+80h] [rbp-21h]
  _BYTE v21[104]; // [rsp+88h] [rbp-19h] BYREF
  char v22; // [rsp+100h] [rbp+5Fh] BYREF
  double v23; // [rsp+118h] [rbp+77h] BYREF

  v23 = a4;
  v5 = a1 - 80;
  v9 = sub_180245F5C(a1 - 80, &v22);
  if ( v9 >= 0 && !v22 )
  {
    memset(v19, 0, sizeof(v19));
    v20 = 0;
    v9 = sub_1800C58B0((__int64)v19, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v14 = (volatile signed __int32 *)SystemTimeAsFileTime;
      v16 = v5;
      v18 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
        v5 = v16;
      }
      v14 = a3;
      sub_180007414(&v14);
      v15 = a5;
      sub_180007414(&v15);
      v10 = sub_180239C28((__int64)v21, &v16, v19, (__int64 *)&v18, &v14, &v23, &v15);
      v9 = sub_1802387C4(v12, v11, *(_DWORD *)(a1 + 144), v10);
      sub_18023B6A0((__int64)v21);
      sub_18008C238(&v15);
      sub_18008C238(&v14);
      if ( v5 )
        sub_180107F00(v5);
    }
    sub_1800C57DC((__int64)v19);
  }
  return (unsigned int)v9;
}
