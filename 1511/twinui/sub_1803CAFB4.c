/*
 * XREFs of sub_1803CAFB4 @ 0x1803CAFB4
 * Callers:
 *     sub_1803CA75C @ 0x1803CA75C (sub_1803CA75C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C84F8 @ 0x1803C84F8 (sub_1803C84F8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180538AC8 @ 0x180538AC8 (sub_180538AC8.c)
 */

__int64 __fastcall sub_1803CAFB4(__int64 a1)
{
  HMENU i; // rcx
  int v3; // esi
  LPVOID v4; // rdi
  int v5; // r12d
  __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 **v8; // rcx
  __int64 v9; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR NewItem[264]; // [rsp+50h] [rbp-B0h] BYREF

  for ( i = *(HMENU *)(a1 + 304); GetMenuItemCount(i) > 0; i = *(HMENU *)(a1 + 304) )
    DeleteMenu(*(HMENU *)(a1 + 304), 0, 0x400u);
  sub_180538AC8(a1 + 176);
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1806A6300, 0LL, 1u, &stru_1806C4928, &ppv);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 48LL))(ppv, &v13);
    v13 |= 1u;
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v13);
    v14 = 0LL;
    v4 = ppv;
    sub_180008184(&v14);
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v14);
    if ( v3 >= 0 )
    {
      v5 = 4000;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &v12) )
          break;
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, WCHAR *, int))(*(_QWORD *)ppv + 88LL))(
               ppv,
               v12,
               1LL,
               NewItem,
               260);
        if ( v3 >= 0 )
        {
          sub_1803C84F8(&v15);
          v6 = v15;
          if ( v15 )
          {
            v3 = sub_1800C58B0((__int64)(v15 + 2), (__int64)NewItem, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v3 >= 0 )
              *((_DWORD *)v6 + 2) = v12;
            v7 = *(_QWORD *)(a1 + 184);
            if ( v7 != *(_QWORD *)(a1 + 200) || (int)sub_18051ECDC(a1 + 176, v7 + 1) >= 0 )
            {
              v8 = (__int64 **)(*(_QWORD *)(a1 + 176) + 8 * (*(_QWORD *)(a1 + 184))++);
              if ( v8 )
              {
                *v8 = v6;
                sub_180007414(v8);
              }
            }
          }
          if ( v3 >= 0 )
            AppendMenuW(*(HMENU *)(a1 + 304), 0, v5, NewItem);
          if ( v6 )
          {
            v9 = *v6;
            v15 = 0LL;
            (*(void (__fastcall **)(__int64 *))(v9 + 16))(v6);
          }
        }
        ++v5;
      }
      while ( v3 >= 0 );
    }
    sub_180008184(&v14);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
