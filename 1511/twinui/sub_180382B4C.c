/*
 * XREFs of sub_180382B4C @ 0x180382B4C
 * Callers:
 *     sub_180381650 @ 0x180381650 (sub_180381650.c)
 *     sub_180381680 @ 0x180381680 (sub_180381680.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180380C40 @ 0x180380C40 (sub_180380C40.c)
 */

__int64 __fastcall sub_180382B4C(_QWORD *a1, wchar_t *a2)
{
  __int64 v4; // rdi
  unsigned int i; // esi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  wchar_t *v16; // [rsp+98h] [rbp+48h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v11 = 0LL;
  if ( Context
    && (**(int (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v11) >= 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) )
  {
    v16 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = v11;
    sub_180008184((__int64 *)&v16);
    if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v4 + 80LL))(v4, &v16) < 0
      || (*(int (__fastcall **)(wchar_t *, wchar_t *, unsigned int *))(*(_QWORD *)v16 + 80LL))(v16, a2, &v14) < 0 )
    {
      sub_180008184((__int64 *)&v16);
      v12 = 0LL;
      v6 = v11;
      sub_180008184(&v12);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v12) >= 0
        && (*(int (__fastcall **)(__int64, wchar_t *, unsigned int *))(*(_QWORD *)v12 + 80LL))(v12, a2, &v14) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 328LL))(v12, v14, &v15) >= 0
        && (v15 & 0xA) == 0xA )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _FILETIME))(*(_QWORD *)v12 + 272LL))(v12, v14, SystemTimeAsFileTime);
        if ( (v15 & 0x20000) != 0 )
          (*(void (__fastcall **)(__int64, _QWORD, const WCHAR *))(*(_QWORD *)v12 + 392LL))(v12, v14, &pszDefault);
      }
      sub_180008184(&v12);
    }
    else
    {
      for ( i = 0; i < 5; ++i )
      {
        if ( (*(int (__fastcall **)(wchar_t *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v16 + 320LL))(v16, v14, i, &v15) >= 0
          && (v15 & 0xA) == 0xA )
        {
          (*(void (__fastcall **)(wchar_t *, _QWORD, _QWORD, _FILETIME))(*(_QWORD *)v16 + 248LL))(
            v16,
            v14,
            i,
            SystemTimeAsFileTime);
          if ( (v15 & 0x20000) != 0 )
            (*(void (__fastcall **)(wchar_t *, _QWORD, _QWORD, const WCHAR *))(*(_QWORD *)v16 + 384LL))(
              v16,
              v14,
              i,
              &pszDefault);
        }
      }
    }
    sub_180008184((__int64 *)&v16);
  }
  v15 = 0LL;
  sub_180008184(&v15);
  v7 = sub_18037FFF0(a1[5], a2, &v15);
  if ( v7 >= 0 )
  {
    v8 = v15;
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 312LL))(v15, &v14);
    if ( v7 >= 0 )
    {
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 376LL))(v8);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 424LL))(v8, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 408LL))(v8, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 864LL))(v8, 0LL);
        if ( !v11
          || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11)
          || (v9 = a1[4],
              v16 = a2,
              v7 = (*(__int64 (__fastcall **)(__int64, __int64, wchar_t **, _QWORD, int))(*(_QWORD *)v9 + 24LL))(
                     v9,
                     1LL,
                     &v16,
                     a1[8],
                     2),
              v7 < 0) )
        {
          v7 = sub_180380C40((__int64)a1, (const WCHAR *)a2, v8, 0);
        }
      }
    }
  }
  sub_180008184(&v15);
  sub_180008184(&v11);
  return (unsigned int)v7;
}
