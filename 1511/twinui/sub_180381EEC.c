/*
 * XREFs of sub_180381EEC @ 0x180381EEC
 * Callers:
 *     sub_18038080C @ 0x18038080C (sub_18038080C.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770A0 @ 0x1803770A0 (sub_1803770A0.c)
 */

__int64 __fastcall sub_180381EEC(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v7; // r15
  __int64 v8; // r13
  bool v9; // zf
  char v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r15
  unsigned int i; // r14d
  int v14; // r13d
  __int64 v15; // rdi
  int v16; // r14d
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+34h] [rbp-2Ch] BYREF
  int v22; // [rsp+38h] [rbp-28h] BYREF
  int v23; // [rsp+3Ch] [rbp-24h] BYREF
  FILETIME FileTime1; // [rsp+40h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  __int64 v27; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+48h] BYREF
  int v29; // [rsp+B8h] [rbp+58h] BYREF

  v28 = a2;
  v27 = a1;
  *(_QWORD *)a4 = a2;
  *(_DWORD *)(a4 + 32) = 0;
  v4 = a4 + 28;
  *(_DWORD *)(a4 + 28) = 0;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v7 = a2;
  *(_DWORD *)(a4 + 24) = 0;
  v8 = a1;
  v9 = (*(_BYTE *)(a1 + 64) & 2) == 0;
  v26 = a4 + 28;
  if ( !v9 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 160LL))(*a3, &v21) >= 0 )
  {
    v10 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 912LL))(*a3) )
    {
      v19 = 0LL;
      *(_DWORD *)(a4 + 32) = 1;
      sub_180008184(&v19);
      v19 = 0LL;
      if ( Context
        && (**(int (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v19) >= 0
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) )
      {
        v18 = 0LL;
        v11 = v19;
        sub_180008184(&v18);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, &v18) >= 0
          && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v18 + 80LL))(v18, v7, &v20) >= 0 )
        {
          v12 = 0LL;
          LOBYTE(v29) = 1;
          for ( i = 0; i < 5; ++i )
          {
            v14 = sub_1803770A0(v21);
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v18 + 320LL))(v18, v20, i, &v22) >= 0
              && (v14 & v22) != 0 )
            {
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              if ( ((*(int (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v18 + 256LL))(
                      v18,
                      v20,
                      i,
                      &FileTime1) < 0
                 || CompareFileTime(&FileTime1, &SystemTimeAsFileTime) == 1)
                && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v18 + 240LL))(v18, v20, i, &v23) >= 0 )
              {
                *(_DWORD *)(a4 + 4 * v12 + 8) = v23;
                v12 = (unsigned int)(v12 + 1);
              }
            }
          }
          v10 = v29;
          v7 = v28;
          v8 = v27;
        }
        sub_180008184(&v18);
      }
      sub_180008184(&v19);
    }
    if ( !*(_DWORD *)(a4 + 32) || !v10 )
    {
      v19 = 0LL;
      sub_180008184(&v19);
      v19 = 0LL;
      if ( Context
        && (**(int (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v19) >= 0
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) )
      {
        v18 = 0LL;
        v15 = v19;
        sub_180008184(&v18);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v18) >= 0
          && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 80LL))(v18, v7, &v28) >= 0 )
        {
          v16 = sub_1803770A0(v21);
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 328LL))(
                 v18,
                 (unsigned int)v28,
                 &v27) >= 0
            && (v16 & (unsigned int)v27) != 0 )
          {
            GetSystemTimeAsFileTime(&FileTime1);
            if ( ((*(int (__fastcall **)(__int64, _QWORD, _FILETIME *))(*(_QWORD *)v18 + 280LL))(
                    v18,
                    (unsigned int)v28,
                    &SystemTimeAsFileTime) < 0
               || CompareFileTime(&SystemTimeAsFileTime, &FileTime1) == 1)
              && (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18 + 264LL))(v18, (unsigned int)v28, &v29) >= 0 )
            {
              *(_DWORD *)(a4 + 8) = v29;
            }
          }
        }
        sub_180008184(&v18);
      }
      sub_180008184(&v19);
    }
    v4 = v26;
  }
  if ( (*(_BYTE *)(v8 + 64) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*a3 + 328LL))(*a3, v4);
  sub_180008184(a3);
  return 0LL;
}
