/*
 * XREFs of sub_18004F140 @ 0x18004F140
 * Callers:
 *     sub_18004F130 @ 0x18004F130 (sub_18004F130.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012BEB0 @ 0x18012BEB0 (sub_18012BEB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_18004F140(_QWORD *a1, void *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  __int64 *v6; // rax
  __int64 v7; // rsi
  __int64 *v8; // rdi
  _QWORD *v9; // rbx
  _QWORD *v10; // rbp
  void (__fastcall *v11)(_QWORD); // rsi
  int result; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v2 = a1[1];
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, __int64 *))(*(_QWORD *)v2 + 168LL))(
         v2,
         a2,
         0LL,
         1LL,
         &v14);
  if ( v5 < 0 )
  {
    sub_180145174(retaddr, 161LL, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v5);
  }
  else
  {
    v6 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
    v7 = v14;
    v8 = v6;
    if ( *v6 != v14 )
    {
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v15 = *v8;
      *v8 = v7;
      sub_180008184(&v15);
    }
    v9 = (_QWORD *)v8[1];
    v10 = &v9[v8[2]];
    while ( v9 != v10 )
    {
      v11 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 24LL);
      if ( (char *)v11 == (char *)sub_18012BEB0 )
        sub_18012BEB0(*v9);
      else
        v11(*v9);
      ++v9;
    }
  }
  result = sub_180008184(&v14);
  if ( a2 )
    return DeleteObject(a2);
  return result;
}
