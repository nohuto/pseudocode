/*
 * XREFs of sub_180026D20 @ 0x180026D20
 * Callers:
 *     sub_180026EC0 @ 0x180026EC0 (sub_180026EC0.c)
 *     sub_180563570 @ 0x180563570 (sub_180563570.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F5FE0 @ 0x1800F5FE0 (sub_1800F5FE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180026D20(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // edi
  IUnknown *v4; // rcx
  HRESULT v5; // eax
  __int64 (__fastcall *v6)(void *, void *, int *); // rdi
  int v7; // eax
  bool v8; // al
  void *v9; // rsi
  void *v10; // rsi
  __int64 v12; // rdx
  void *retaddr; // [rsp+48h] [rbp+28h]
  int v14; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  void *v16; // [rsp+60h] [rbp+40h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v12 = 196LL;
LABEL_20:
    sub_1800E45D0(retaddr, v12, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", (unsigned int)v2);
    goto LABEL_13;
  }
  v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a1 + 68);
  v3 = v2;
  if ( v2 < 0 )
  {
    v12 = 197LL;
    goto LABEL_20;
  }
  v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a1 + 84);
  v3 = v2;
  if ( v2 < 0 )
  {
    v12 = 198LL;
    goto LABEL_20;
  }
  v4 = *(IUnknown **)(a1 + 8);
  v16 = 0LL;
  v5 = IUnknown_QueryService(v4, &stru_1805F6A58, &stru_1805F6A68, &v16);
  v3 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 201LL, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", (unsigned int)v5);
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(void *, void *, int *))(*(_QWORD *)v16 + 24LL);
    if ( (char *)v6 == (char *)sub_1800F5FE0 )
      v7 = sub_1800F5FE0(v16, ppvOut, &v14);
    else
      v7 = v6(v16, ppvOut, &v14);
    v8 = v7 >= 0 && v14;
    *(_BYTE *)(a1 + 100) = v8;
    v3 = 0;
  }
  v9 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
LABEL_13:
  v10 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v3;
}
