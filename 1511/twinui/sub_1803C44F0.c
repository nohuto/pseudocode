/*
 * XREFs of sub_1803C44F0 @ 0x1803C44F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C44F0(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *(unsigned int *)(a1 + 64));
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_DWORD *)(a1 + 64) = 0;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 597, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v3);
    return v4;
  }
}
