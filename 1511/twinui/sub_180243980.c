/*
 * XREFs of sub_180243980 @ 0x180243980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_1802392C0 @ 0x1802392C0 (sub_1802392C0.c)
 *     sub_18023A9E4 @ 0x18023A9E4 (sub_18023A9E4.c)
 *     sub_18023B9B8 @ 0x18023B9B8 (sub_18023B9B8.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 *     sub_18025AAC4 @ 0x18025AAC4 (sub_18025AAC4.c)
 */

__int64 __fastcall sub_180243980(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // esi
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _FILETIME v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _FILETIME v18; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME v19; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  RTL_SRWLOCK *v23; // [rsp+68h] [rbp-98h] BYREF
  RTL_SRWLOCK *v24; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  RTL_SRWLOCK *v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27[3]; // [rsp+88h] [rbp-78h] BYREF
  char v28; // [rsp+A0h] [rbp-60h]
  __int64 v29[3]; // [rsp+A8h] [rbp-58h] BYREF
  char v30; // [rsp+C0h] [rbp-40h]
  __int64 v31[17]; // [rsp+C8h] [rbp-38h] BYREF
  char v32; // [rsp+160h] [rbp+60h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+178h] [rbp+78h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BB80);
  v6 = a1 - 80;
  v7 = sub_180245F5C(a1 - 80, &v32);
  if ( v7 >= 0 && !v32 && a2 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v26);
    if ( *(_QWORD *)(a1 + 208) )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      sub_1800C57DC((__int64)&v20);
      v8 = *(_QWORD *)(a1 + 208);
      v21 = -1LL;
      v22 = -1LL;
      v7 = sub_18025A340(v8, &v20);
      if ( v7 >= 0 && sub_180203DE4(&v20, a2, -1) == 2 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v9 = *(RTL_SRWLOCK **)(a1 + 208);
        v16 = SystemTimeAsFileTime;
        sub_1800D466C(v9 + 2, &v24);
        v9[10].Ptr = (PVOID)(*(unsigned __int64 *)&v16 / 0x2710 - 11644473600000LL);
        sub_180133920(&v24);
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 208);
        sub_1800D4648((RTL_SRWLOCK *)(v10 + 16), &v23);
        LOBYTE(v10) = *(_BYTE *)(v10 + 165);
        sub_180141DD8(&v23);
        if ( (_BYTE)v10 )
        {
          GetSystemTimeAsFileTime(&v16);
          v11 = *(_QWORD *)(a1 + 208);
          SystemTimeAsFileTime = v16;
          sub_18025AAC4(v11, *(unsigned __int64 *)&v16 / 0x2710 - 11644473600000LL);
        }
      }
      sub_1800C57DC((__int64)&v20);
    }
    else if ( *(_BYTE *)(a1 + 266) )
    {
      GetSystemTimeAsFileTime(&v19);
      SystemTimeAsFileTime = v19;
      *(_QWORD *)(a1 + 248) = *(unsigned __int64 *)&v19 / 0x2710 - 11644473600000LL;
    }
    sub_180133920(&v26);
    if ( v7 >= 0 )
    {
      memset(v29, 0, sizeof(v29));
      v30 = 0;
      v7 = sub_1800C58B0((__int64)v29, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        memset(v27, 0, sizeof(v27));
        v28 = 0;
        v7 = sub_1800C58B0((__int64)v27, a3, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v7 >= 0 )
        {
          GetSystemTimeAsFileTime(&v18);
          v17 = a1 - 80;
          v25 = *(unsigned __int64 *)&v18 / 0x2710 - 11644473600000LL;
          if ( a1 != 80 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
            v6 = v17;
          }
          v12 = sub_18023A9E4((__int64)v31, &v17, v29, (__int64 *)&v25, v27);
          v7 = sub_1802392C0(v14, v13, *(_DWORD *)(a1 + 144), v12);
          sub_18023B9B8(v31);
          if ( v6 )
            sub_180107F00(v6);
        }
        sub_1800C57DC((__int64)v27);
      }
      sub_1800C57DC((__int64)v29);
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A700, v7);
  return (unsigned int)v7;
}
