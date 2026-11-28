/*
 * XREFs of sub_18051C410 @ 0x18051C410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 *     sub_18051C844 @ 0x18051C844 (sub_18051C844.c)
 */

__int64 __fastcall sub_18051C410(__int64 a1, const wchar_t *a2, int a3, int a4, int a5)
{
  int v5; // r15d
  void *QuadPart; // rdi
  __int64 v8; // rsi
  LPVOID ppv; // [rsp+38h] [rbp-79h] BYREF
  int v11; // [rsp+40h] [rbp-71h]
  __int64 v12; // [rsp+48h] [rbp-69h] BYREF
  __int64 v13; // [rsp+50h] [rbp-61h] BYREF
  LARGE_INTEGER v14; // [rsp+58h] [rbp-59h] BYREF
  __int64 v15; // [rsp+60h] [rbp-51h] BYREF
  __int64 v16; // [rsp+68h] [rbp-49h]
  __int64 v17; // [rsp+70h] [rbp-41h]
  __int128 v18; // [rsp+80h] [rbp-31h] BYREF
  int v19; // [rsp+90h] [rbp-21h]
  _DWORD v20[12]; // [rsp+A0h] [rbp-11h] BYREF

  v11 = 0;
  v5 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !a3 )
    v5 = 0x8000;
  if ( !a4 )
    v5 |= 0x4000u;
  if ( !a5 )
    v5 |= 0x2000u;
  if ( (v5 & 0xE000) != 0xE000 )
    v5 |= 2u;
  sub_1800C57DC((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  if ( (int)sub_18051C844((PCWSTR)a2) < 0 || (((unsigned __int16)v5 ^ (unsigned __int16)v11) & 0xE002) != 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1806A68F8, 0LL, 1u, &stru_1806C4E78, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a2,
           0LL,
           0LL,
           57346,
           v5) >= 0
      && (*(int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 120LL))(ppv) >= 0 )
    {
      sub_1800F83FC(&v12, 0LL);
      v13 = 0LL;
      QuadPart = 0LL;
      v14.QuadPart = 0LL;
      sub_180008184(&v13);
      if ( (**(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1806D4C60, &v13) >= 0 )
      {
        v8 = v13;
        sub_18004DAB0(&v12);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v12) >= 0 )
        {
          v19 = 21;
          v18 = xmmword_1805F5DC0;
          CoTaskMemFree(0LL);
          if ( (int)sub_1800F8508(&v12, &v18, &v14) < 0 )
          {
            QuadPart = (void *)v14.QuadPart;
          }
          else
          {
            memset(v20, 0, sizeof(v20));
            sub_1801F2170((__int64)v20, a2);
            QuadPart = (void *)v14.QuadPart;
            sub_1801F2170((__int64)&v20[4], (const wchar_t *)v14.QuadPart);
            v20[8] = 16;
            v20[10] = ((unsigned __int8)v5 >> 1) & 1;
            v20[9] = 1;
            WinSqmAddToStreamEx(0LL, 9936LL, 3LL, v20, 0);
          }
        }
      }
      CoTaskMemFree(QuadPart);
      sub_180008184(&v13);
      sub_1800F83B0(&v12);
    }
    sub_180008184((__int64 *)&ppv);
  }
  sub_1800C57DC((__int64)&v15);
  return 0LL;
}
