/*
 * XREFs of sub_180599968 @ 0x180599968
 * Callers:
 *     sub_180599C90 @ 0x180599C90 (sub_180599C90.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180599968(__int64 *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v8; // rax
  int v9; // ebp
  __int64 v10; // rdi
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *a1;
    v12 = 0LL;
    v9 = -1;
    v10 = *(_QWORD *)(v8 + 8 * v4);
    sub_1800CA7D0(&v12);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v12) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 104LL))(v12, *a2, &v13);
      v9 = ((_DWORD)v13 != 0) - 1;
    }
    sub_1800CA7D0(&v12);
    if ( !v9 )
      break;
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
