/*
 * XREFs of sub_1803F0AC0 @ 0x1803F0AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F0AC0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 (__fastcall ***v7)(_QWORD, _DWORD *, _QWORD *); // rdi
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  if ( a2 >= *(_QWORD *)(a1 + 616) )
    return (unsigned int)-2147024809;
  v5 = 56 * a2;
  v6 = *(_QWORD *)(a1 + 608);
  if ( a3 >= *(_QWORD *)(v6 + v5 + 32) )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(*(_QWORD *)(v6 + v5 + 24) + 8 * a3);
    v8 = (**v7)(v7, &dword_1805EEBE0, a4);
    v4 = v8;
    if ( v8 < 0 )
      sub_1800E45D0((int)retaddr, 69, (int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v8);
  }
  return v4;
}
