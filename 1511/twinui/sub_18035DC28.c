/*
 * XREFs of sub_18035DC28 @ 0x18035DC28
 * Callers:
 *     sub_180355B78 @ 0x180355B78 (sub_180355B78.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035CDA8 @ 0x18035CDA8 (sub_18035CDA8.c)
 *     sub_18035DB64 @ 0x18035DB64 (sub_18035DB64.c)
 */

__int64 __fastcall sub_18035DC28(__int64 a1, char a2, HWND a3, _DWORD *a4, __int64 a5, __int64 a6)
{
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // esi
  int v14; // eax
  int v15; // edi
  int v16; // edx
  LONG v17; // eax
  LPVOID v18; // rdi
  __int64 v19; // rbx
  __int64 v21; // [rsp+30h] [rbp-49h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h] BYREF
  __int64 v25; // [rsp+58h] [rbp-21h]
  _DWORD v26[8]; // [rsp+60h] [rbp-19h] BYREF

  v25 = a6;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AE90);
  v10 = (_DWORD *)*((_QWORD *)sub_1800E8500() + 1);
  if ( *v10 > 5u && sub_18010E4F4((__int64)v10, 0x200000000000LL) )
    sub_1800AEDB0(v11, byte_18064974C, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v26);
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v13 = CoCreateInstance(&stru_1806A5FE8, 0LL, 1u, &stru_1806BA7D8, &ppv);
  if ( v13 >= 0 )
  {
    v14 = sub_18004C034(v12, 0);
    v15 = 274 * v14 / 100;
    v16 = (int)(10 * sub_18004C034((unsigned int)((unsigned __int64)(376582732590LL * v14) >> 32) >> 31, 0)) / 100;
    Point.x = a2 ? v16 + *a4 : a4[2] - v16 - v15;
    Point.y = a4[3];
    if ( ClientToScreen(a3, &Point) || (v13 = sub_1800B1F90(), v13 >= 0) )
    {
      v26[0] = Point.x;
      v17 = v15 + Point.x;
      v18 = ppv;
      v26[2] = v17;
      v26[3] = Point.y;
      v26[1] = 0;
      v21 = 0LL;
      sub_180008184(&v21);
      v13 = (*(__int64 (__fastcall **)(LPVOID, HWND, _DWORD *, __int64, _DWORD, __int64 *))(*(_QWORD *)v18 + 24LL))(
              v18,
              a3,
              v26,
              2LL,
              0,
              &v21);
      if ( v13 >= 0 )
      {
        sub_18035CDA8(&v24);
        if ( v24 )
          v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 168LL))(v21, v24);
        else
          v13 = -2147024882;
        if ( v13 >= 0 )
        {
          v19 = *(_QWORD *)(a1 + 32);
          sub_180008134((__int64 *)(v19 + 248), a5);
          sub_180008134((__int64 *)(v19 + 256), v25);
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 344LL))(v21, *(_QWORD *)(a1 + 32));
          if ( v13 >= 0 )
          {
            v13 = sub_18035DB64(*(__int64 **)(a1 + 32), (__int64)a3, *(_QWORD *)(a1 + 16), a1, v21);
            if ( v13 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 272LL))(v21);
          }
        }
        sub_180008184(&v24);
      }
      sub_180008184(&v21);
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658FE0);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v13;
}
