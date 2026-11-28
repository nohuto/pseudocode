/*
 * XREFs of sub_1802BA6B0 @ 0x1802BA6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DC95C @ 0x1801DC95C (sub_1801DC95C.c)
 *     sub_1801DC9B0 @ 0x1801DC9B0 (sub_1801DC9B0.c)
 *     sub_1802B9DC8 @ 0x1802B9DC8 (sub_1802B9DC8.c)
 *     sub_1802BA090 @ 0x1802BA090 (sub_1802BA090.c)
 */

void __fastcall sub_1802BA6B0(__int64 a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  int v6; // eax
  char v7; // bp
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 136) )
  {
    v4 = *(_QWORD *)(a1 + 88);
    *(_BYTE *)(a1 + 136) = 0;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4);
      if ( a2 )
      {
        v6 = sub_1802B9DC8(a1 - 64);
        if ( v6 < 0 )
          sub_180145174((int)retaddr, 342, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v6);
        v7 = 0;
      }
      else
      {
        v7 = 1;
      }
      LOBYTE(v5) = v7;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 128) + 40LL))(*(_QWORD *)(a1 + 128), v5);
      v8 = sub_1802BA090(a1 - 64, 1);
      if ( v8 < 0 )
        sub_180145174((int)retaddr, 347, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v8);
    }
    sub_1801DC95C(a1 - 64);
    sub_1801DC9B0(a1 - 64);
    sub_18010D850(a1 + 336, 0);
  }
}
