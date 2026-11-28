/*
 * XREFs of sub_180018DB0 @ 0x180018DB0
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800484E8 @ 0x1800484E8 (sub_1800484E8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180018DB0(__int64 a1, __int64 a2, const RECT *a3, int a4)
{
  HMONITOR v8; // rax
  __int64 v9; // rsi
  HMONITOR v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v18[4]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-9h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( !qword_18075FAE0 )
  {
    v12 = -2147019873;
    sub_1800E45D0(retaddr, 439LL, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", 2147947423LL);
    return v12;
  }
  v19[0] = 0LL;
  v19[1] = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v8 = MonitorFromRect(a3, 1u);
  v9 = *(_QWORD *)(a1 + 24);
  v10 = v8;
  sub_180008184(&v16);
  v11 = (*(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v10, &v16);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 449LL;
LABEL_13:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v11);
    goto LABEL_6;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 88LL))(v16, v19);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 450LL;
    goto LABEL_13;
  }
  v13 = *(_QWORD *)(a1 + 32);
  sub_180008184(&v17);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, a2, &v17);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 451LL;
    goto LABEL_13;
  }
  v18[0] = a3->left;
  v18[1] = a3->top;
  v18[2] = a3->right;
  v18[3] = a3->bottom;
  sub_1800484E8(v20, v17, v18);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, _QWORD, int))(*(_QWORD *)qword_18075FAE0 + 48LL))(
          qword_18075FAE0,
          a2,
          v20,
          0LL,
          a4);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 454LL;
    goto LABEL_13;
  }
LABEL_6:
  sub_180008184(&v16);
  sub_180008184(&v17);
  return v12;
}
