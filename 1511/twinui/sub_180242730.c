/*
 * XREFs of sub_180242730 @ 0x180242730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802388C4 @ 0x1802388C4 (sub_1802388C4.c)
 *     sub_180239D38 @ 0x180239D38 (sub_180239D38.c)
 *     sub_18023B74C @ 0x18023B74C (sub_18023B74C.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 */

__int64 __fastcall sub_180242730(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _FILETIME v14; // [rsp+40h] [rbp-61h] BYREF
  int v15; // [rsp+48h] [rbp-59h] BYREF
  __int64 v16; // [rsp+50h] [rbp-51h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-41h] BYREF
  __int64 v19[3]; // [rsp+68h] [rbp-39h] BYREF
  char v20; // [rsp+80h] [rbp-21h]
  __int64 v21[13]; // [rsp+88h] [rbp-19h] BYREF
  char v22; // [rsp+100h] [rbp+5Fh] BYREF
  int v23; // [rsp+110h] [rbp+6Fh] BYREF
  int v24; // [rsp+118h] [rbp+77h] BYREF

  v24 = a4;
  v23 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659E50);
  v7 = a1 - 80;
  v8 = sub_180245F5C(a1 - 80, &v22);
  if ( v8 >= 0 && !v22 )
  {
    memset(v19, 0, sizeof(v19));
    v20 = 0;
    v8 = sub_1800C58B0((__int64)v19, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v15 = sub_1802463E4(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v14 = SystemTimeAsFileTime;
      v16 = a1 - 80;
      v18 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
        v7 = v16;
      }
      v9 = a5;
      v14 = (_FILETIME)a5;
      sub_180007414(&v14);
      v10 = sub_180239D38((__int64)v21, &v16, v19, (__int64 *)&v18, &v23, &v24, &v14, &v15);
      v8 = sub_1802388C4(v12, v11, *(_DWORD *)(a1 + 144), v10);
      sub_18023B74C(v21);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( v7 )
        sub_180107F00(v7);
    }
    sub_1800C57DC((__int64)v19);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_1806594B0, v8);
  return (unsigned int)v8;
}
