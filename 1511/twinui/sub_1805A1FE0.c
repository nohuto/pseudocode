/*
 * XREFs of sub_1805A1FE0 @ 0x1805A1FE0
 * Callers:
 *     sub_1805A1FB0 @ 0x1805A1FB0 (sub_1805A1FB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800B38D8 @ 0x1800B38D8 (sub_1800B38D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051FCE8 @ 0x18051FCE8 (sub_18051FCE8.c)
 *     sub_180552B84 @ 0x180552B84 (sub_180552B84.c)
 *     sub_1805A15C4 @ 0x1805A15C4 (sub_1805A15C4.c)
 *     sub_1805A1720 @ 0x1805A1720 (sub_1805A1720.c)
 */

__int64 __fastcall sub_1805A1FE0(const wchar_t *a1, unsigned int a2)
{
  HSTRING v4; // rbx
  __int64 v5; // rcx
  HRESULT v6; // eax
  __int64 v7; // rcx
  LPVOID v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ecx
  DWORD ppv; // [rsp+20h] [rbp-29h]
  int v14; // [rsp+30h] [rbp-19h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-9h] BYREF
  __int64 v17; // [rsp+48h] [rbp-1h] BYREF
  __int64 v18; // [rsp+50h] [rbp+7h] BYREF
  __int64 v19; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+60h] [rbp+17h] BYREF
  HSTRING string; // [rsp+68h] [rbp+1Fh] BYREF

  v18 = 0LL;
  v4 = *sub_1800B38D8(&string, L"Windows.Management.Deployment.PackageManager");
  sub_180008184(&v18);
  v14 = sub_1805A15C4((__int64)v4, &v18);
  if ( v14 >= 0 )
  {
    sub_18051FCE8((__int64)a1, 1);
    if ( (qword_18075F640 & 2) != 0 )
      sub_180050F78(v5, &stru_18065B830, a1, 0);
    v16 = 0LL;
    sub_180008184((__int64 *)&v16);
    v6 = CoCreateInstance(&stru_1806D81F8, 0LL, 4u, &stru_1806B5F90, &v16);
    v14 = v6;
    if ( v6 >= 0 )
    {
      v15 = 0LL;
      v8 = v16;
      sub_180008184(&v15);
      v14 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(
              v8,
              a1,
              33LL,
              &v15);
      if ( v14 >= 0 )
      {
        v17 = 0LL;
        v19 = 0LL;
        v20 = v15;
        sub_180008184(&v17);
        if ( (int)sub_1805A1720(&v17, &v20, &v19) >= 0 )
        {
          sub_18004541C(v9, (HANDLE *)(v17 + 56), 1u, 0xFFFFFFFF, ppv, 0);
          v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, &v14);
          v11 = v14;
          if ( v10 < 0 )
            v11 = v10;
          v14 = v11;
        }
        sub_180008184(&v17);
      }
      sub_180008184(&v15);
      v6 = v14;
    }
    if ( (qword_18075F640 & 2) != 0 )
    {
      sub_180050F78(v7, &stru_1806592E0, a1, v6);
      v6 = v14;
    }
    if ( v6 < 0 )
      sub_18051FCE8((__int64)a1, 0);
    sub_180008184((__int64 *)&v16);
    if ( v14 >= 0 )
      sub_180552B84((__int64)a1, a2);
  }
  return sub_180008184(&v18);
}
