/*
 * XREFs of sub_180524B40 @ 0x180524B40
 * Callers:
 *     sub_180524CF0 @ 0x180524CF0 (sub_180524CF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180524B40(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // esi
  __int64 v6; // rdi
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8), &v9);
  v3 = v2;
  if ( v2 >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      v10 = 0LL;
      v6 = *(_QWORD *)(a1 + 8);
      sub_180008184(&v10);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             i,
             &dword_1805F6F68,
             &v10);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))a1)(v10, *(_QWORD *)(a1 + 16));
      else
        sub_180145174(
          (int)retaddr,
          109,
          (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
          v7);
      sub_180008184(&v10);
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 109, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp", v2);
    return v3;
  }
}
