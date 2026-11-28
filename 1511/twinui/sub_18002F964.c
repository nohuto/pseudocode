/*
 * XREFs of sub_18002F964 @ 0x18002F964
 * Callers:
 *     sub_18002FE50 @ 0x18002FE50 (sub_18002FE50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800301E0 @ 0x1800301E0 (sub_1800301E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016741C @ 0x18016741C (sub_18016741C.c)
 */

__int64 __fastcall sub_18002F964(_QWORD *a1, int a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v7; // rbx
  double (__fastcall *v8)(_QWORD, __int64 *); // rdi
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rsi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  double (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdi
  void *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v21; // [rsp+40h] [rbp+20h] BYREF

  v21 = a3;
  if ( !a2 )
  {
    v7 = a1[74];
    if ( v7 )
    {
      v8 = *(double (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v7 + 48LL);
      if ( (char *)v8 == (char *)sub_1800301E0 )
        sub_1800301E0(a1[74], &v21);
      else
        v8(a1[74], &v21);
      v9 = sub_18016741C(v21, a4, a5);
      v10 = v9;
      if ( v9 < 0 )
        sub_1800E45D0(retaddr, 359LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v9);
      v11 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v10;
    }
    return 0LL;
  }
  if ( a2 != 1 )
    return 0LL;
  v13 = a1[75];
  if ( v13 )
  {
    v14 = sub_18016741C(v13, a4, a5);
    v10 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0(retaddr, 365LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v14);
      return v10;
    }
  }
  v15 = a1[73];
  if ( !v15 )
    return 0LL;
  v16 = *(double (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 48LL);
  if ( (char *)v16 == (char *)sub_1800301E0 )
    sub_1800301E0(v15, &v21);
  else
    v16(v15, &v21);
  if ( !v21 )
    return 0LL;
  v17 = sub_18016741C(v21, a4, a5);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v19 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return 0LL;
  }
  sub_1800E45D0(retaddr, 373LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v17);
  sub_180008184(&v21);
  return v18;
}
