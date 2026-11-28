/*
 * XREFs of sub_18044CD30 @ 0x18044CD30
 * Callers:
 *     sub_18044C64C @ 0x18044C64C (sub_18044C64C.c)
 *     sub_18044CFD0 @ 0x18044CFD0 (sub_18044CFD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180407FD8 @ 0x180407FD8 (sub_180407FD8.c)
 *     sub_18044B328 @ 0x18044B328 (sub_18044B328.c)
 *     sub_18044B3B4 @ 0x18044B3B4 (sub_18044B3B4.c)
 *     sub_18044CBC8 @ 0x18044CBC8 (sub_18044CBC8.c)
 *     sub_18044CFD0 @ 0x18044CFD0 (sub_18044CFD0.c)
 */

__int64 __fastcall sub_18044CD30(__int64 a1, _QWORD *a2)
{
  int v4; // r14d
  volatile signed __int32 **v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // ebx
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  HSTRING string; // [rsp+28h] [rbp-20h] BYREF
  __int64 v16[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+90h] [rbp+48h] BYREF
  int v18; // [rsp+98h] [rbp+50h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+60h] BYREF

  *a2 = 0LL;
  v4 = sub_18044CBC8(a1 - 40, &v18);
  if ( v18 )
  {
    if ( v18 == 1 )
    {
      v20 = 0LL;
      sub_180008184(&v20);
      if ( (int)sub_18044CFD0(a1 - 24, &v20) >= 0 )
      {
        v16[0] = 0LL;
        if ( (int)sub_18044B328(v16) >= 0 )
        {
          v14 = 0LL;
          sub_180008184(&v14);
          v14 = 0LL;
          LOBYTE(v17) = 0;
          v7 = 0LL;
          v8 = 0;
          sub_180407FD8(&v19);
          v9 = v19;
          if ( v19 )
          {
            v7 = v19;
            v19 = 0LL;
            v14 = v9;
          }
          else
          {
            v8 = -2147024882;
          }
          sub_180008184(&v19);
          if ( v8 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 56LL))(v20, &v19);
            v11 = 0;
            if ( v10 >= 0 )
            {
              do
              {
                if ( v11 >= (unsigned int)v19 )
                  break;
                v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL))(v20, v11, &v17);
                if ( v10 >= 0 )
                {
                  v12 = v17;
                  if ( (unsigned int)v17 <= 1 || (_DWORD)v17 == 7 )
                  {
                    if ( (_DWORD)v17 == 7 )
                      v12 = 2;
                    string = 0LL;
                    LODWORD(v17) = v12;
                    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v16[0] + 88LL))(
                            v16[0],
                            v12,
                            &string);
                    if ( v10 >= 0 )
                      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v7 + 104LL))(v7, string);
                    if ( string )
                      WindowsDeleteString(string);
                  }
                }
                ++v11;
              }
              while ( v10 >= 0 );
              if ( v10 >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 64LL))(v7, a2);
            }
          }
          sub_180008184(&v14);
        }
        sub_180008184(v16);
      }
      sub_180008184(&v20);
    }
  }
  else
  {
    v19 = 0LL;
    v5 = (volatile signed __int32 **)sub_180034DFC(&v17, (_QWORD *)(a1 + 32));
    v4 = sub_18044B3B4(v5, &v19);
    if ( v4 >= 0 )
    {
      v6 = v19;
      v17 = 0LL;
      sub_180008184(&v17);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             &qword_1806A6DE0,
             &unk_1806CA1D8,
             &v17);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD *))(*(_QWORD *)v17 + 32LL))(
               v17,
               &xmmword_1806C9290,
               a2);
      sub_180008184(&v17);
    }
    sub_180008184(&v19);
  }
  return (unsigned int)v4;
}
