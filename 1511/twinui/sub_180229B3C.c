/*
 * XREFs of sub_180229B3C @ 0x180229B3C
 * Callers:
 *     sub_180226C70 @ 0x180226C70 (sub_180226C70.c)
 *     sub_180227B30 @ 0x180227B30 (sub_180227B30.c)
 *     sub_180228B2C @ 0x180228B2C (sub_180228B2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 sub_180229B3C()
{
  HRESULT v0; // esi
  LPVOID v1; // rdi
  HRESULT v2; // eax
  LPVOID v3; // rdi
  __int64 v5[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+70h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+30h] BYREF
  __int64 v8; // [rsp+80h] [rbp+38h] BYREF
  __int64 v9; // [rsp+88h] [rbp+40h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v0 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( v0 >= 0 )
  {
    v5[0] = 0LL;
    v1 = ppv;
    sub_180008184(v5);
    if ( (*(int (__fastcall **)(LPVOID, const IID *, _DWORD *, __int64 *))(*(_QWORD *)v1 + 24LL))(
           v1,
           &stru_180620110,
           dword_1806AB828,
           v5) >= 0 )
    {
      v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5[0] + 32LL))(v5[0], &v6);
      if ( v0 >= 0 )
      {
        if ( v6 )
        {
          v9 = 0LL;
          sub_180008184(&v9);
          v0 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1806AB818, &v9);
          if ( v0 >= 0 )
          {
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E4BC4(RegHandle, &stru_18065B4F0);
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v6);
            v8 = 0LL;
            v3 = ppv;
            v0 = v2;
            sub_180008184(&v8);
            if ( (*(int (__fastcall **)(LPVOID, __int128 *, __int128 *, __int64 *))(*(_QWORD *)v3 + 24LL))(
                   v3,
                   &xmmword_1806087D8,
                   &xmmword_1806087D8,
                   &v8) >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
            if ( RequestContext != &RequestContext
              && (*((_BYTE *)RequestContext + 188) & 1) != 0
              && *((_BYTE *)RequestContext + 185) >= 4u )
            {
              sub_1802235B4(*((_QWORD *)RequestContext + 22), 0xEu, (__int64)&MessageGuid, v0);
            }
            sub_180008184(&v8);
          }
          sub_180008184(&v9);
        }
      }
    }
    sub_180008184(v5);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v0;
}
