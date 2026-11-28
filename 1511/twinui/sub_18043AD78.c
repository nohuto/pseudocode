/*
 * XREFs of sub_18043AD78 @ 0x18043AD78
 * Callers:
 *     sub_18043B630 @ 0x18043B630 (sub_18043B630.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180439658 @ 0x180439658 (sub_180439658.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18043AD78(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 *v6; // rax
  int v7; // eax
  int v8; // edx
  volatile signed __int32 *v9; // rdi
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rsi
  _QWORD v12[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  volatile signed __int32 *v15; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 **v16; // [rsp+88h] [rbp+48h] BYREF

  v12[1] = -2LL;
  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806A7098, 0LL, 1u, &stru_1806A9638, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 134, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v4);
    goto LABEL_17;
  }
  v15 = 0LL;
  v16 = &v15;
  v6 = sub_18011E874((__int64 **)&v16);
  v7 = sub_180439658(a1, (volatile signed __int32 **)v6);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 137;
LABEL_11:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v7);
    goto LABEL_13;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 336) + 32LL))(*(_QWORD *)(a1 + 336), v12);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 139;
    goto LABEL_11;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID, volatile signed __int32 *, __int64, _QWORD, __int128 *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         v15,
         a1 + 128,
         v12[0],
         &xmmword_1805EE448);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 140;
    goto LABEL_11;
  }
  v7 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_1805EED80, a2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 141;
    goto LABEL_11;
  }
  v5 = 0;
LABEL_13:
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
    if ( v10 == sub_18011ABA0 )
      sub_18011ABA0(v9);
    else
      v10(v9);
  }
LABEL_17:
  sub_180008184((__int64 *)&ppv);
  return v5;
}
