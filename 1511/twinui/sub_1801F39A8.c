/*
 * XREFs of sub_1801F39A8 @ 0x1801F39A8
 * Callers:
 *     sub_180054284 @ 0x180054284 (sub_180054284.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F35DC @ 0x1801F35DC (sub_1801F35DC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801F39A8(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 *v5; // rax
  volatile signed __int32 *v6; // rdi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi
  char v9; // [rsp+80h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+40h] BYREF
  volatile signed __int32 *v11; // [rsp+90h] [rbp+48h] BYREF
  __int64 v12; // [rsp+98h] [rbp+50h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 160) + 32LL))(*(_QWORD *)(a1 + 160), &v12);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)GetWindowBand(v12, &v9) || (v4 = sub_1800B1F90(), v4 >= 0) )
    {
      v11 = 0LL;
      ppv = &v11;
      v5 = sub_18011E874((__int64 **)&ppv);
      v4 = sub_1801F35DC(a1, (volatile signed __int32 **)v5);
      if ( v4 >= 0 )
      {
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        v4 = CoCreateInstance(&stru_1806A7098, 0LL, 1u, &stru_1806A9638, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v11,
                 a1 + 108,
                 v12,
                 a1 + 140);
          if ( v4 >= 0 )
            v4 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_1805EED80, a2);
        }
        sub_180008184((__int64 *)&ppv);
      }
      v6 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
        if ( v7 == sub_18011ABA0 )
          sub_18011ABA0(v6);
        else
          v7(v6);
      }
    }
  }
  return (unsigned int)v4;
}
