/*
 * XREFs of sub_180419670 @ 0x180419670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FC150 @ 0x1801FC150 (sub_1801FC150.c)
 *     sub_180405F88 @ 0x180405F88 (sub_180405F88.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180419670(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  signed __int32 v7; // [rsp+50h] [rbp+8h] BYREF
  signed __int32 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = a1 - 128;
  v7 = -2;
  _InterlockedCompareExchange(&v7, *(_DWORD *)(v4 + 40), -2);
  if ( v7 == 3 )
  {
    sub_1801FC150(v4, &v8);
    v5 = v8;
  }
  else
  {
    if ( v7 != 1 )
    {
      v5 = -2147483634;
      RoOriginateError(2147483662LL, 0LL);
      return (unsigned int)v5;
    }
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = sub_180405F88((_QWORD *)(a1 + 136), &v9);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 64LL))(v9, a2);
    sub_180008184(&v9);
  }
  return (unsigned int)v5;
}
