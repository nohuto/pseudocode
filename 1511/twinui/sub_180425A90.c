/*
 * XREFs of sub_180425A90 @ 0x180425A90
 * Callers:
 *     sub_180168FF0 @ 0x180168FF0 (sub_180168FF0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18042586C @ 0x18042586C (sub_18042586C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180425A90(__int64 a1, char a2)
{
  _QWORD *v4; // rax
  void *v5; // rcx

  v4 = (_QWORD *)(a1 + 56);
  v5 = *(void **)(a1 + 56);
  *v4 = 0LL;
  CoTaskMemFree(v5);
  sub_18042586C((_QWORD *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
