/*
 * XREFs of sub_18041D120 @ 0x18041D120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804082CC @ 0x1804082CC (sub_1804082CC.c)
 *     sub_180413B14 @ 0x180413B14 (sub_180413B14.c)
 */

__int64 __fastcall sub_18041D120(__int64 a1, HSTRING a2, _QWORD *a3)
{
  __int64 v4; // rdi
  int v7; // ebx
  HSTRING v8; // rdi
  HSTRING v9; // rax
  unsigned int v10; // r14d
  __int64 v11; // rsi
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  HSTRING i; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING v17; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 80);
  v16 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v16);
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    sub_180008184((__int64 *)&v17);
    v8 = 0LL;
    LOBYTE(v15) = 0;
    v17 = 0LL;
    v7 = 0;
    sub_1804082CC((__int64 *)&string);
    v9 = string;
    if ( string )
    {
      string = 0LL;
      v8 = v9;
      v17 = v9;
    }
    else
    {
      v7 = -2147024882;
    }
    sub_180008184((__int64 *)&string);
    if ( v7 >= 0 )
    {
      v10 = 0;
      for ( i = a2; v10 < v16; ++v10 )
      {
        v15 = 0LL;
        v11 = *(_QWORD *)(a1 + 80);
        sub_180008184(&v15);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v10, &v15) >= 0 )
        {
          string = 0LL;
          if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 64LL))(v15, &string) >= 0
            && !(unsigned int)sub_180413B14(&i, &string) )
          {
            (*(void (__fastcall **)(HSTRING, __int64))(*(_QWORD *)v8 + 104LL))(v8, v15);
          }
          if ( string )
            WindowsDeleteString(string);
        }
        sub_180008184(&v15);
      }
      v7 = (*(__int64 (__fastcall **)(HSTRING, _QWORD *))(*(_QWORD *)v8 + 64LL))(v8, a3);
    }
    sub_180008184((__int64 *)&v17);
  }
  return (unsigned int)v7;
}
