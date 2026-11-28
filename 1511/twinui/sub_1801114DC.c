/*
 * XREFs of sub_1801114DC @ 0x1801114DC
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800210E8 @ 0x1800210E8 (sub_1800210E8.c)
 *     sub_18003EB60 @ 0x18003EB60 (sub_18003EB60.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_18010E7F0 @ 0x18010E7F0 (sub_18010E7F0.c)
 *     sub_18010E81C @ 0x18010E81C (sub_18010E81C.c)
 *     sub_18010E84C @ 0x18010E84C (sub_18010E84C.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_1801455AC @ 0x1801455AC (sub_1801455AC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801114DC(__int64 a1, int a2, int a3)
{
  IUnknown **v4; // rax
  bool v5; // bl
  IUnknown **v6; // rax
  bool v7; // bl
  _QWORD *v8; // rax
  void *v9; // rdi
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64); // rdi
  _QWORD *v13; // rax
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  volatile signed __int32 *v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+70h] [rbp-90h]
  void *ppvOut; // [rsp+78h] [rbp-88h] BYREF
  void *v23; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  int v27[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v28[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v29[40]; // [rsp+320h] [rbp+220h] BYREF

  v21 = a2;
  v17 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  LOBYTE(v14) = 0;
  ppvOut = 0LL;
  v19 = a3;
  sub_1800FCF00((volatile signed __int32 **)&ppvOut);
  v4 = (IUnknown **)sub_180112850(a1, &v15);
  v5 = IUnknown_QueryService(*v4, &stru_1805F6B28, &stru_1805F6B28, &ppvOut) >= 0;
  sub_1800B27BC((volatile signed __int32 **)&v15);
  if ( v5 )
  {
    v9 = ppvOut;
    v18 = 0LL;
    sub_18008C238(&v18);
    if ( (*(int (__fastcall **)(void *, volatile signed __int32 **))(*(_QWORD *)v9 + 32LL))(v9, &v18) >= 0
      && (*(int (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v18 + 24LL))(v18, &v17) >= 0 )
    {
      v10 = v18;
      v20 = 0LL;
      sub_180008184(&v20);
      if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 32LL))(
             v10,
             0LL,
             &unk_1805F0E38,
             &v20) >= 0 )
      {
        v11 = v20;
        sub_1800C57DC((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 112LL))(v11, &v24);
        v15 = 0LL;
        LOBYTE(v14) = (int)sub_1800210E8(&v20, &v15) >= 0;
        sub_180008184(&v15);
      }
      sub_180008184(&v20);
    }
    sub_18008C238(&v18);
  }
  v16 = 0;
  v23 = 0LL;
  sub_1800FC200((__int64 *)&v23);
  v6 = (IUnknown **)sub_180112850(a1, &v15);
  v7 = IUnknown_QueryService(*v6, &stru_1806018F0, &stru_1805F7570, &v23) >= 0;
  sub_1800B27BC((volatile signed __int32 **)&v15);
  if ( v7 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL);
    if ( v12 == sub_18003EB60 )
      sub_18003EB60((__int64)v23, (__int64)&v16);
    else
      v12((__int64)v23, (__int64)&v16);
  }
  if ( *(_BYTE *)(a1 + 544) )
  {
    sub_18010D660((__int64)v27, a1 + 224, **(_DWORD **)(a1 + 272) == 1);
    *(_QWORD *)v27 = off_18060B440;
    sub_18010D850((__int64)v27, 0);
    v15 = v24;
    *(_BYTE *)(a1 + 544) = 0;
    sub_1801455AC((int)v28, (__int64)&v15, (__int64)&v14, (__int64)&v16);
    v13 = sub_18010E81C((__int64)v28, v29);
    sub_18010E84C(a1 + 224, (__int64)v13);
    sub_18010E7F0(v29);
    *(_BYTE *)(a1 + 544) = 1;
    sub_18010E7F0(v28);
  }
  else
  {
    v15 = v24;
    sub_1801455AC((int)v27, (__int64)&v15, (__int64)&v14, (__int64)&v16);
    v8 = sub_18010E81C((__int64)v27, v28);
    sub_18010E84C(a1 + 224, (__int64)v8);
    sub_18010E7F0(v28);
    *(_BYTE *)(a1 + 544) = 1;
  }
  sub_18010E7F0(v27);
  sub_1800FC200((__int64 *)&v23);
  sub_1800FCF00((volatile signed __int32 **)&ppvOut);
  sub_1800C57DC((__int64)&v24);
}
