/*
 * XREFs of sub_180021814 @ 0x180021814
 * Callers:
 *     sub_180021B84 @ 0x180021B84 (sub_180021B84.c)
 *     sub_18048DDAC @ 0x18048DDAC (sub_18048DDAC.c)
 *     sub_18048E234 @ 0x18048E234 (sub_18048E234.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180021814(__int64 *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v9; // rax
  __int64 v10; // rdi
  BOOL v11; // ebx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v9 = *a1;
    LODWORD(v13) = 0;
    v12 = 0LL;
    v10 = *(_QWORD *)(v9 + 8 * v4);
    sub_1800CA7D0(&v12);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 96LL))(v10, &v12) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 88LL))(v12, *a2, &v13);
    v11 = v13 != 0;
    sub_1800CA7D0(&v12);
    if ( v11 )
      break;
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
