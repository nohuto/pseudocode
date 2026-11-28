/*
 * XREFs of sub_18028FF20 @ 0x18028FF20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18028FF20(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // rdi
  unsigned int v4; // ebp
  int v5; // eax
  unsigned int v6; // ebp
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (__int64 *)(a1 + 304);
  v3 = *(_QWORD *)(a1 + 304);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 300);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 304), v4);
      if ( v5 < 0 )
        sub_180145174((int)retaddr, 111, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v5);
      *(_DWORD *)(a1 + 300) = 0;
    }
    v6 = *(_DWORD *)(a1 + 60);
    if ( v6 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 32LL))(*v1, v6);
      if ( v7 < 0 )
        sub_180145174((int)retaddr, 117, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v7);
      *(_DWORD *)(a1 + 60) = 0;
    }
    sub_1800CA7D0(v1);
  }
  sub_1800B27BC((volatile signed __int32 **)(a1 + 272));
  return 0LL;
}
