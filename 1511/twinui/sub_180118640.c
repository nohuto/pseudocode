/*
 * XREFs of sub_180118640 @ 0x180118640
 * Callers:
 *     sub_180118540 @ 0x180118540 (sub_180118540.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void *__fastcall sub_180118640(void *a1, char a2)
{
  unsigned int v2; // ebp
  int v5; // eax
  __int64 v6; // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_DWORD *)a1 + 10);
  *(_QWORD *)a1 = off_18060EEC8;
  *((_QWORD *)a1 + 1) = off_1805FE768;
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 32LL))(*((_QWORD *)a1 + 6), v2);
    if ( v5 < 0 )
      sub_180145174(retaddr, 39LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v5);
    *((_DWORD *)a1 + 10) = 0;
  }
  sub_180008184((__int64 *)a1 + 6);
  *((_DWORD *)a1 + 9) = -1073741823;
  v6 = *((_QWORD *)a1 + 3);
  if ( v6 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
