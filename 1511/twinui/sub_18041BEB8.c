/*
 * XREFs of sub_18041BEB8 @ 0x18041BEB8
 * Callers:
 *     sub_18041BD8C @ 0x18041BD8C (sub_18041BD8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2784 @ 0x1801E2784 (sub_1801E2784.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_18042A070 @ 0x18042A070 (sub_18042A070.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18041BEB8(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  _QWORD v11[3]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+48h] BYREF

  v14 = a1;
  v11[1] = -2LL;
  *a4 = 0LL;
  if ( a3 )
  {
    v10 = 0LL;
    sub_180008184((__int64 *)&v10);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 64LL))(a3, a2, &v10);
    if ( v7 >= 0 )
    {
      v11[0] = 0LL;
      v7 = sub_18020E2C0((__int64)v11, v10, 8u);
      if ( v7 >= 0 )
      {
        v16 = 0LL;
        v12 = xmmword_1806A6B50;
        v13 = 100;
        sub_1800CE624(&v16);
        v7 = sub_1801E2784(v11, &v12, (__int64)&unk_180620130, &v16);
        if ( v7 >= 0 )
        {
          v14 = 0LL;
          sub_180008184(&v14);
          v7 = sub_18042A070(v8, &v14);
          if ( v7 >= 0 )
          {
            v15 = 0LL;
            sub_180008184(&v15);
            v7 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v14)(v14, dword_1806BB128, &v15);
            if ( v7 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 40LL))(v15, v16);
              if ( v7 >= 0 )
                v7 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)v14 + 24LL))(
                       v14,
                       &unk_18061F6A0,
                       a4);
            }
            sub_180008184(&v15);
          }
          sub_180008184(&v14);
        }
        sub_1800CE624(&v16);
      }
      sub_18004DAB0(v11);
    }
    sub_180008184((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
