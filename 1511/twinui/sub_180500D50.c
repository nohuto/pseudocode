/*
 * XREFs of sub_180500D50 @ 0x180500D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FC150 @ 0x1801FC150 (sub_1801FC150.c)
 *     sub_1804FDD20 @ 0x1804FDD20 (sub_1804FDD20.c)
 */

__int64 __fastcall sub_180500D50(__int64 a1, _QWORD *a2)
{
  signed __int32 v3; // r8d
  __int64 v4; // rcx
  int v6; // ebx
  signed __int32 v8; // [rsp+40h] [rbp+8h] BYREF
  signed __int32 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)(a1 - 88);
  v4 = a1 - 128;
  v8 = -2;
  _InterlockedCompareExchange(&v8, v3, -2);
  if ( v8 == 3 )
  {
    sub_1801FC150(v4, &v9);
    v6 = v9;
  }
  else
  {
    if ( v8 != 1 )
    {
      v6 = -2147483634;
      RoOriginateError(2147483662LL, 0LL);
      return (unsigned int)v6;
    }
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v6 = sub_1804FDD20((_QWORD *)(a1 + 192), &v10);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 64LL))(v10, a2);
    sub_180008184(&v10);
  }
  return (unsigned int)v6;
}
