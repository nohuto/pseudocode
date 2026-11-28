/*
 * XREFs of sub_180383A9C @ 0x180383A9C
 * Callers:
 *     sub_180383980 @ 0x180383980 (sub_180383980.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803667F0 @ 0x1803667F0 (sub_1803667F0.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180382830 @ 0x180382830 (sub_180382830.c)
 */

__int64 __fastcall sub_180383A9C(__int64 a1, wchar_t *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  __int64 v9; // rdi
  int v10; // r14d
  __int64 v11; // rbx
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rcx
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h]

  v26 = a4;
  v25 = a1;
  v23 = 0LL;
  sub_180008184(&v23);
  v8 = sub_18037FFF0(*(_QWORD *)(a1 + 40), a2, &v23);
  v9 = v23;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 80LL))(v23, &v20);
    if ( v10 >= 0 )
    {
      if ( (v20 & 0x100) != 0 )
      {
        v22 = 0LL;
        v21 = 0LL;
        v10 = -2147467259;
        v19 = 1;
        goto LABEL_38;
      }
      v10 = 0;
    }
  }
  v22 = 0LL;
  if ( v10 >= 0 )
  {
    sub_180008184(&v22);
    v10 = sub_1803667F0(&v22);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 24LL))(
              v22,
              *(unsigned int *)(a1 + 72),
              *(unsigned int *)(a1 + 76));
  }
  v11 = 0LL;
  v21 = 0LL;
  if ( v10 >= 0 )
  {
    v12 = v22;
    sub_180008184(&v21);
    v13 = (*(__int64 (__fastcall **)(__int64, wchar_t *, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 32LL))(
            v12,
            a2,
            a3,
            v26,
            a5,
            &v21);
    v11 = v21;
    v10 = v13;
  }
  v19 = 1;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 40LL))(v11, &v19);
    if ( v10 >= 0 )
    {
      if ( v19 == 1 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 280LL))(v9, 0LL);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 264LL))(v9, 1LL);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 336LL))(v9, 0LL);
            if ( v10 >= 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 296LL))(v9, 0LL);
              v25 = *(_QWORD *)(v25 + 56);
              sub_180007414(&v25);
              sub_180379600(v24, &v25);
              v10 = sub_1803799EC(v24, v9);
              if ( v24[0] )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24[0] + 16LL))(v24[0]);
              if ( v10 >= 0 )
                sub_180382830(v17, v9, (__int64)a2, 1u, 0, 0LL, 0);
            }
          }
        }
      }
      else
      {
        if ( v19 - 2 > 1 )
        {
          v10 = -2147467263;
          goto LABEL_38;
        }
        v20 = 0;
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 48LL))(v21, &v20);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 280LL))(v9, v20);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 264LL))(v9, v19);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 336LL))(v9, a3);
              if ( v10 >= 0 )
              {
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 296LL))(v9, v26);
                if ( v19 == 2 )
                {
                  if ( (qword_18075F640 & 8) == 0 )
                  {
LABEL_26:
                    v25 = *(_QWORD *)(v25 + 56);
                    sub_180007414(&v25);
                    sub_180379600(v24, &v25);
                    v10 = sub_1803799EC(v24, v9);
                    if ( v24[0] )
                      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24[0] + 16LL))(v24[0]);
                    if ( v10 >= 0 )
                      sub_180382830(v16, v9, (__int64)a2, v19, v20, v26, a3);
                    goto LABEL_38;
                  }
                  v15 = (const EVENT_DESCRIPTOR *)&unk_180658BB0;
                }
                else
                {
                  if ( v19 != 3 || (qword_18075F640 & 8) == 0 )
                    goto LABEL_26;
                  v15 = (const EVENT_DESCRIPTOR *)&unk_180658E80;
                }
                sub_180374608(v14, v15, a2, a3, v20);
                goto LABEL_26;
              }
            }
          }
        }
      }
    }
  }
LABEL_38:
  sub_180008184(&v21);
  sub_180008184(&v22);
  sub_180008184(&v23);
  return (unsigned int)v10;
}
