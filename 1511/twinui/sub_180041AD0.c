/*
 * XREFs of sub_180041AD0 @ 0x180041AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041AD0(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 40);
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 48LL))(v3, &v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      670LL,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (unsigned int)v4);
    return v5;
  }
  else
  {
    *a2 = v8;
    return 0LL;
  }
}
