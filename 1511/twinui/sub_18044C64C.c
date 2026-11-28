/*
 * XREFs of sub_18044C64C @ 0x18044C64C
 * Callers:
 *     sub_18044B984 @ 0x18044B984 (sub_18044B984.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044B328 @ 0x18044B328 (sub_18044B328.c)
 *     sub_18044CD30 @ 0x18044CD30 (sub_18044CD30.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18044C64C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // r14d
  int v7; // esi
  unsigned int i; // r15d
  unsigned int j; // r15d
  __int64 v10; // rdi
  HSTRING v11; // rdi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+90h] [rbp+50h] BYREF
  HSTRING string; // [rsp+98h] [rbp+58h] BYREF

  v16[1] = -2LL;
  *a3 = 0LL;
  v6 = 4;
  v15 = 0LL;
  sub_180008184(&v15);
  v7 = sub_18044CD30(a1 + 40, &v15);
  if ( v7 >= 0 )
  {
    v16[0] = 0LL;
    v7 = sub_18044B328(v16);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v17);
      for ( i = 0; v7 >= 0; ++i )
      {
        if ( i >= v17 || v6 != 4 )
          break;
        string = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, i, &string) >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)v16[0] + 80LL))(v16[0], string, &v18);
          if ( v7 >= 0 && (unsigned int)(v18 - 3) > 1 )
            v6 = v18;
        }
        if ( string )
          WindowsDeleteString(string);
      }
    }
    sub_180008184(v16);
    if ( v7 >= 0 && v6 != 4 )
    {
      v14 = 0LL;
      sub_180008184(&v14);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v14);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v17);
        for ( j = 0; v7 >= 0; ++j )
        {
          if ( j >= v17 || *a3 )
            break;
          string = 0LL;
          v10 = v14;
          sub_180008184((__int64 *)&string);
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, j, &string);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)string + 48LL))(string, &v18);
            if ( v7 >= 0 && v18 == v6 )
            {
              v16[0] = 0LL;
              v11 = string;
              sub_180008184(v16);
              if ( (**(__int64 (__fastcall ***)(HSTRING, __int128 *, __int64 *))v11)(v11, &xmmword_1806A8430, v16) < 0 )
                v12 = (*(__int64 (__fastcall **)(HSTRING, _QWORD *))(*(_QWORD *)string + 72LL))(string, a3);
              else
                v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16[0] + 48LL))(v16[0], a3);
              v7 = v12;
              sub_180008184(v16);
            }
          }
          sub_180008184((__int64 *)&string);
        }
      }
      sub_180008184(&v14);
    }
  }
  sub_180008184(&v15);
  return (unsigned int)v7;
}
