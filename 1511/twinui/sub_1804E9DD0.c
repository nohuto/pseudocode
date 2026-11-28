/*
 * XREFs of sub_1804E9DD0 @ 0x1804E9DD0
 * Callers:
 *     sub_1804EA220 @ 0x1804EA220 (sub_1804EA220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 *     sub_1802BCD98 @ 0x1802BCD98 (sub_1802BCD98.c)
 *     sub_180495B44 @ 0x180495B44 (sub_180495B44.c)
 *     sub_1804EA604 @ 0x1804EA604 (sub_1804EA604.c)
 */

__int64 __fastcall sub_1804E9DD0(__int64 a1, _WORD *a2, int a3, const WCHAR *a4, _WORD *a5)
{
  int v7; // r8d
  int v8; // r8d
  unsigned int v9; // ebx
  HRESULT v10; // eax
  int v11; // edx
  HRESULT v12; // eax
  HRESULT v13; // eax
  int v14; // edx
  int v16; // eax
  __int64 *v17; // rax
  int v18; // eax
  void *v19; // rdi
  int v20; // eax
  __int64 v21; // rdi
  int v22; // eax
  HRESULT v23; // edx
  __int64 v24; // r8
  int v25; // edx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-48h] BYREF
  void *v28; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  if ( a2 && *a2 )
  {
    v7 = a3 - 2;
    if ( !v7 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v10 = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1806D3588, &ppv);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 227;
        goto LABEL_44;
      }
      v10 = (*(__int64 (__fastcall **)(LPVOID, _WORD *, const WCHAR *, _QWORD, __int64 *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              a2,
              a4,
              0LL,
              &v29);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 230;
        goto LABEL_44;
      }
LABEL_22:
      sub_180008184((__int64 *)&ppv);
      return 0LL;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v30 = 0LL;
      v29 = 0LL;
      v16 = sub_1804EA604(a1, a2, &v30, &v29);
      v9 = v16;
      if ( v16 >= 0 )
      {
        v28 = 0LL;
        v17 = (__int64 *)sub_1802BCD98(string);
        v18 = sub_1801EC17C(*v17, (__int64 *)&v28);
        v9 = v18;
        if ( v18 >= 0 )
        {
          v19 = v28;
          psi = 0LL;
          sub_180008184((__int64 *)&psi);
          sub_1800B37D4((__int64)string, a4);
          v20 = (*(__int64 (__fastcall **)(void *, HSTRING, IShellItem **))(*(_QWORD *)v19 + 48LL))(
                  v19,
                  string[0],
                  &psi);
          v9 = v20;
          if ( v20 >= 0 )
          {
            v21 = v30;
            ppv = 0LL;
            sub_180008184((__int64 *)&ppv);
            v22 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64, LPVOID *))(*(_QWORD *)v21 + 72LL))(
                    v21,
                    psi,
                    v29,
                    &ppv);
            v9 = v22;
            if ( v22 >= 0 )
            {
              v22 = sub_180495B44((__int64)ppv, v23, v24);
              v9 = v22;
              if ( v22 >= 0 )
              {
                sub_180008184((__int64 *)&ppv);
                sub_180008184((__int64 *)&psi);
                sub_180008184((__int64 *)&v28);
                sub_180008184(&v29);
                sub_180008184(&v30);
                return 0LL;
              }
              v25 = 264;
            }
            else
            {
              v25 = 263;
            }
            sub_1800E45D0(
              (int)retaddr,
              v25,
              (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
              v22);
            sub_180008184((__int64 *)&ppv);
          }
          else
          {
            sub_1800E45D0(
              (int)retaddr,
              260,
              (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
              v20);
          }
          sub_180008184((__int64 *)&psi);
        }
        else
        {
          sub_1800E45D0(
            (int)retaddr,
            258,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
            v18);
        }
        sub_180008184((__int64 *)&v28);
      }
      else
      {
        sub_1800E45D0(
          (int)retaddr,
          255,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          v16);
      }
      sub_180008184(&v29);
      sub_180008184(&v30);
      return v9;
    }
    if ( v8 != 1 )
    {
      v9 = -2147418113;
      sub_1800E45D0(
        (int)retaddr,
        269,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        -2147418113);
      return v9;
    }
    if ( a5 && *a5 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v10 = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1806D3588, &ppv);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 238;
LABEL_44:
        sub_1800E45D0(
          (int)retaddr,
          v11,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          v10);
        goto LABEL_45;
      }
      if ( !a4 || !*a4 )
      {
        v9 = -2147024809;
        goto LABEL_45;
      }
      psi = 0LL;
      sub_180008184((__int64 *)&psi);
      v12 = SHCreateItemFromParsingName(a4, 0LL, &stru_1805F5EB8, (void **)&psi);
      v9 = v12;
      if ( v12 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          242,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          v12);
LABEL_20:
        sub_180008184((__int64 *)&psi);
LABEL_45:
        sub_180008184((__int64 *)&ppv);
        return v9;
      }
      v28 = 0LL;
      sub_180008184((__int64 *)&v28);
      v13 = SHCreateShellItemArrayFromShellItem(psi, &stru_18061F928, &v28);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 244;
LABEL_19:
        sub_1800E45D0(
          (int)retaddr,
          v14,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          v13);
        sub_180008184((__int64 *)&v28);
        goto LABEL_20;
      }
      v13 = (*(__int64 (__fastcall **)(LPVOID, _WORD *, void *, _WORD *, __int64 *))(*(_QWORD *)ppv + 32LL))(
              ppv,
              a2,
              v28,
              a5,
              &v29);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 247;
        goto LABEL_19;
      }
      sub_180008184((__int64 *)&v28);
      sub_180008184((__int64 *)&psi);
      goto LABEL_22;
    }
  }
  return 2147942487LL;
}
