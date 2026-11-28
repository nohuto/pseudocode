/*
 * XREFs of sub_180416B50 @ 0x180416B50
 * Callers:
 *     sub_180421698 @ 0x180421698 (sub_180421698.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2784 @ 0x1801E2784 (sub_1801E2784.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_18042A0F0 @ 0x18042A0F0 (sub_18042A0F0.c)
 */

__int64 __fastcall sub_180416B50(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v11[2])(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
  {
    v11[0] = 0LL;
    sub_180008184((__int64 *)v11);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, a2, v11);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v6 = sub_18020E2C0((__int64)&v10, v11[0], 8u);
      if ( v6 >= 0 )
      {
        v9 = 0LL;
        *(_OWORD *)&propvar.vt = xmmword_1806A6B50;
        *((_DWORD *)&propvar.decVal + 4) = 100;
        sub_1800CE624(&v9);
        v6 = sub_1801E2784(&v10, (__int128 *)&propvar, (__int64)&unk_180620130, &v9);
        if ( v6 >= 0 )
        {
          pv = 0LL;
          propvar.vt = 0;
          if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
                 v10,
                 &xmmword_18061EF38,
                 &propvar) >= 0 )
          {
            CoTaskMemFree(pv);
            PropVariantGetStringElem(&propvar, 0, (PWSTR *)&pv);
          }
          v13 = 0LL;
          sub_180008184(&v13);
          v6 = sub_18042A0F0(pv, v7, &v13);
          if ( v6 >= 0 )
          {
            v14 = 0LL;
            sub_180008184(&v14);
            v6 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v13)(v13, dword_1806BB128, &v14);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, v9);
              if ( v6 >= 0 )
                v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD *))(*(_QWORD *)v13 + 24LL))(
                       v13,
                       &xmmword_18061F490,
                       a3);
            }
            sub_180008184(&v14);
          }
          sub_180008184(&v13);
          PropVariantClear(&propvar);
          CoTaskMemFree(pv);
        }
        sub_1800CE624(&v9);
      }
      sub_18004DAB0(&v10);
    }
    sub_180008184((__int64 *)v11);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
