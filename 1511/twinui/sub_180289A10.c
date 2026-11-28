/*
 * XREFs of sub_180289A10 @ 0x180289A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180289A10(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 32) )
  {
    v1 = *(_QWORD *)(a1 + 24);
    if ( v1 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 120LL))(*(_QWORD *)(a1 + 24));
      if ( v2 < 0 )
        sub_180145174((int)retaddr, 301, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v2);
    }
  }
}
