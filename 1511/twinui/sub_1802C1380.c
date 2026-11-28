/*
 * XREFs of sub_1802C1380 @ 0x1802C1380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BDE70 @ 0x1802BDE70 (sub_1802BDE70.c)
 *     sub_1802C1200 @ 0x1802C1200 (sub_1802C1200.c)
 *     sub_18041D700 @ 0x18041D700 (sub_18041D700.c)
 */

__int64 __fastcall sub_1802C1380(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  int v4; // esi
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = a1 - 16;
  v4 = sub_1802C1200(a1 - 16);
  if ( v4 >= 0 )
  {
    v8 = v2;
    sub_1802BDE70(&v7, &v8);
    v5 = v7;
    if ( !v7 )
      v4 = -2147024882;
    if ( v4 >= 0 )
    {
      *a2 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v5 = v7;
    }
    if ( v5 )
    {
      v7 = 0LL;
      sub_18041D700(v5);
    }
  }
  return (unsigned int)v4;
}
