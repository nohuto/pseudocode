/*
 * XREFs of sub_18037C370 @ 0x18037C370
 * Callers:
 *     sub_18037C170 @ 0x18037C170 (sub_18037C170.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369830 @ 0x180369830 (sub_180369830.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037AB90 @ 0x18037AB90 (sub_18037AB90.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1803807B8 @ 0x1803807B8 (sub_1803807B8.c)
 */

__int64 __fastcall sub_18037C370(_QWORD *a1, const wchar_t *a2)
{
  int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned int v7; // r12d
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+90h] [rbp+50h] BYREF
  int v17; // [rsp+98h] [rbp+58h] BYREF

  v13 = 0LL;
  sub_180008184(&v13);
  v4 = sub_18037FFF0(a1[9], a2, &v13);
  if ( v4 >= 0 )
  {
    v5 = v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 376LL))(v13);
    v15 = 0;
    LODWORD(v16) = 0;
    v17 = 0;
    v12 = 0LL;
    v6 = a1[11];
    sub_180008184(&v12);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v12);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v12 + 80LL))(v12, a2, &v15);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v12 + 96LL))(v12, v15, &v10);
        if ( v4 >= 0 )
        {
          if ( v10 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v12 + 288LL))(v12, v15, &v17);
            if ( v4 >= 0 )
            {
              v4 = sub_180369830(v12, v15, (unsigned int *)&v16, 0LL);
              if ( v4 >= 0 )
              {
                v7 = v16;
                if ( (_DWORD)v16 != v17 )
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 280LL))(
                         v12,
                         v15,
                         (unsigned int)v16);
                if ( v4 >= 0 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 544LL))(v5);
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 240LL))(
                         v12,
                         v15,
                         v7,
                         &v16);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 320LL))(v5, (unsigned int)v16);
                    if ( v4 >= 0 )
                    {
                      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v12 + 336LL))(
                             v12,
                             v15,
                             v7,
                             &v11);
                      if ( v4 >= 0 )
                      {
                        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 640LL))(v5, v11);
                        v14 = 0LL;
                        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 256LL))(
                          v12,
                          v15,
                          v7,
                          &v14);
                        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 584LL))(v5, &v14);
                        if ( (qword_18075F640 & 8) != 0 )
                          sub_180050F78(v8, &stru_1806589B8, a2, v16);
                      }
                    }
                  }
                }
              }
            }
            sub_180008184(&v12);
            if ( v4 >= 0 )
            {
              sub_1803807B8(a1[10], a2, v5);
              v16 = a1[7];
              sub_180007414(&v16);
              sub_180379600(&v14, &v16);
              sub_1803799EC(&v14, v5);
              if ( v14 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          else
          {
            v4 = sub_18037AB90((__int64)(a1 + 1), (__int64)a2, 0);
          }
        }
      }
    }
    sub_180008184(&v12);
  }
  sub_180008184(&v13);
  return (unsigned int)v4;
}
