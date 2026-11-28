/*
 * XREFs of sub_18044CFD0 @ 0x18044CFD0
 * Callers:
 *     sub_18044C570 @ 0x18044C570 (sub_18044C570.c)
 *     sub_18044CD30 @ 0x18044CD30 (sub_18044CD30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804085C0 @ 0x1804085C0 (sub_1804085C0.c)
 *     sub_18044B328 @ 0x18044B328 (sub_18044B328.c)
 *     sub_18044B3B4 @ 0x18044B3B4 (sub_18044B3B4.c)
 *     sub_18044CBC8 @ 0x18044CBC8 (sub_18044CBC8.c)
 *     sub_18044CD30 @ 0x18044CD30 (sub_18044CD30.c)
 */

__int64 __fastcall sub_18044CFD0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r14d
  unsigned int v8; // esi
  volatile signed __int32 **v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  HSTRING string; // [rsp+28h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+38h] BYREF
  int v16; // [rsp+88h] [rbp+40h] BYREF
  __int64 v17; // [rsp+90h] [rbp+48h] BYREF
  __int64 v18; // [rsp+98h] [rbp+50h] BYREF

  *a2 = 0LL;
  v4 = sub_18044CBC8(a1 - 16, &v16);
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      v17 = 0LL;
      v9 = (volatile signed __int32 **)sub_180034DFC(&v15, (_QWORD *)(a1 + 56));
      v4 = sub_18044B3B4(v9, &v17);
      if ( v4 >= 0 )
      {
        v15 = 0LL;
        v10 = v17;
        sub_180008184(&v15);
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, void *, __int64 *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &qword_1806A6DE0,
               &unk_1806CA1D8,
               &v15);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v15 + 40LL))(
                 v15,
                 &stru_1806230E8,
                 a2);
        sub_180008184(&v15);
      }
      sub_180008184(&v17);
    }
  }
  else
  {
    v18 = 0LL;
    sub_180008184(&v18);
    v4 = sub_18044CD30(a1 + 24, &v18);
    if ( v4 >= 0 )
    {
      v14[0] = 0LL;
      v4 = sub_18044B328(v14);
      if ( v4 >= 0 )
      {
        v12 = 0LL;
        sub_180008184(&v12);
        v5 = 0LL;
        LOBYTE(v15) = 0;
        v12 = 0LL;
        v4 = 0;
        sub_1804085C0(&v17);
        v6 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          v5 = v6;
          v12 = v6;
        }
        else
        {
          v4 = -2147024882;
        }
        sub_180008184(&v17);
        if ( v4 >= 0 )
        {
          v7 = 0;
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 56LL))(v18, &v17);
          if ( v4 >= 0 )
          {
            do
            {
              if ( v7 >= (unsigned int)v17 )
                break;
              string = 0LL;
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v18 + 48LL))(v18, v7, &string);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v14[0] + 80LL))(
                       v14[0],
                       string,
                       &v15);
                if ( v4 >= 0 )
                {
                  v8 = v15;
                  if ( (unsigned int)v15 <= 2 )
                  {
                    if ( (_DWORD)v15 == 2 )
                      v8 = 7;
                    LODWORD(v15) = v8;
                    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, v8);
                  }
                }
              }
              if ( string )
                WindowsDeleteString(string);
              ++v7;
            }
            while ( v4 >= 0 );
            if ( v4 >= 0 )
              v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v5)(v5, &stru_1806230E8, a2);
          }
        }
        sub_180008184(&v12);
      }
      sub_180008184(v14);
    }
    sub_180008184(&v18);
  }
  return (unsigned int)v4;
}
