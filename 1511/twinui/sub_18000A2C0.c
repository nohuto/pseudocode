/*
 * XREFs of sub_18000A2C0 @ 0x18000A2C0
 * Callers:
 *     sub_18000A3A8 @ 0x18000A3A8 (sub_18000A3A8.c)
 *     sub_1803C66D0 @ 0x1803C66D0 (sub_1803C66D0.c)
 * Callees:
 *     sub_18000B950 @ 0x18000B950 (sub_18000B950.c)
 *     sub_1800462B4 @ 0x1800462B4 (sub_1800462B4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000A2C0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v3)(_QWORD, __int64 *); // rdi
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 360LL);
  if ( (char *)v3 == (char *)sub_18000B950 )
    result = sub_18000B950(*(_QWORD *)(a1 + 80), &v8);
  else
    result = v3(*(_QWORD *)(a1 + 80), &v8);
  if ( (int)result >= 0 )
  {
    v5 = sub_1800462B4(v8, a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0(retaddr, 2190LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v5);
      return v6;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
