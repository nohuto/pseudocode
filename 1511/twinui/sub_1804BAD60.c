/*
 * XREFs of sub_1804BAD60 @ 0x1804BAD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B900C @ 0x1804B900C (sub_1804B900C.c)
 *     sub_1804B9064 @ 0x1804B9064 (sub_1804B9064.c)
 *     sub_1804B959C @ 0x1804B959C (sub_1804B959C.c)
 *     sub_1804BAB84 @ 0x1804BAB84 (sub_1804BAB84.c)
 *     sub_1804BC2FC @ 0x1804BC2FC (sub_1804BC2FC.c)
 *     sub_1804BC740 @ 0x1804BC740 (sub_1804BC740.c)
 */

__int64 __fastcall sub_1804BAD60(__int64 a1, HWND a2)
{
  __int64 result; // rax
  LPVOID v5; // rdi
  int v6; // r15d
  __int64 v7; // rax
  __int64 v8; // rax
  char *v9; // rax
  int v10; // edx
  int v11; // r8d
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v16[24]; // [rsp+68h] [rbp-18h] BYREF
  DWORD dwProcessId; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+48h] BYREF

  GetWindowThreadProcessId(a2, &dwProcessId);
  result = dwProcessId;
  if ( dwProcessId )
  {
    ppv = 0LL;
    *(_DWORD *)(a1 + 100) = dwProcessId;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, &ppv) >= 0 )
    {
      v12 = 0LL;
      v5 = ppv;
      sub_180008184(&v12);
      if ( (*(int (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v5 + 24LL))(
             v5,
             &unk_1806AC840,
             &unk_1806D1A88,
             &v12) >= 0 )
      {
        v18 = 0LL;
        sub_180008184(&v18);
        v6 = sub_1800D330C((_QWORD *)(a1 + 200), (__int64)&stru_18061F8B0, &v18);
        if ( v6 >= 0 )
        {
          v6 = sub_1804BC740(
                 (int)a1 + 184,
                 (int)a1 + 104,
                 *(_DWORD *)(a1 + 96),
                 dwProcessId,
                 (__int64)a2,
                 a1 + 200,
                 a1 + 208,
                 a1 + 216);
          if ( v6 >= 0 )
          {
            v14 = *(_OWORD *)(a1 + 184);
            v7 = sub_1804B959C((__int64)v16, &v14, &v12);
            sub_1804B9064(&v15, v7);
            if ( v15 )
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 168LL))(v18, v15);
            v8 = sub_1804B959C((__int64)v16, &v14, &v12);
            sub_1804B900C(&v14, v8);
            if ( (_QWORD)v14 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 320LL))(v18, v14);
            sub_180008184((__int64 *)&v14);
            sub_180008184(&v15);
          }
        }
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BD8(RegHandle, &stru_18065B3B0, v6);
        sub_180008184(&v18);
      }
      sub_180008184(&v12);
    }
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 1) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      v9 = sub_1804BAB84(a1 + 184);
      sub_1804BC2FC(*((_QWORD *)RequestContext + 12), v10, v11, a1 - 48, (char)a2, (__int64)v9);
    }
    *(_OWORD *)(a1 + 184) = xmmword_1805EE448;
    sub_180008184((__int64 *)(a1 + 200));
    sub_180008184((__int64 *)(a1 + 208));
    sub_180008184((__int64 *)(a1 + 216));
    return sub_180008184((__int64 *)&ppv);
  }
  return result;
}
