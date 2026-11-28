/*
 * XREFs of sub_1800586E4 @ 0x1800586E4
 * Callers:
 *     sub_180058630 @ 0x180058630 (sub_180058630.c)
 *     sub_1804FD7F4 @ 0x1804FD7F4 (sub_1804FD7F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800588B0 @ 0x1800588B0 (sub_1800588B0.c)
 *     sub_1800589EC @ 0x1800589EC (sub_1800589EC.c)
 *     sub_180058AD0 @ 0x180058AD0 (sub_180058AD0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800586E4(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // ebx
  LPVOID v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+38h] BYREF

  v13[1] = -2LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(a1, &unk_18060ED68, a1);
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  if ( v6 >= 0 )
  {
    v13[0] = 0LL;
    v7 = ppv;
    sub_180008184(v13);
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _DWORD, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           a1,
           &unk_18060ED58,
           0x80000000LL,
           0,
           v13);
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      v8 = v13[0];
      sub_180008184(&v12);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 104LL))(v8, 0LL, &v12);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        sub_180008184(&v11);
        v6 = sub_180058AD0(v12, ppv, a2, &v11);
        if ( v6 >= 0 )
        {
          v10 = 0LL;
          sub_180008184(&v10);
          v6 = sub_1800589EC(v11, ppv, &v10);
          if ( v6 >= 0 )
            v6 = sub_1800588B0(v10, a3);
          sub_180008184(&v10);
        }
        sub_180008184(&v11);
      }
      sub_180008184(&v12);
    }
    sub_180008184(v13);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_18060ED48);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
