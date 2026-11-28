/*
 * XREFs of sub_180307BB0 @ 0x180307BB0
 * Callers:
 *     sub_1803077F0 @ 0x1803077F0 (sub_1803077F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180307DD8 @ 0x180307DD8 (sub_180307DD8.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 */

__int64 __fastcall sub_180307BB0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v5; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 24);
  v11 = 0LL;
  sub_180008184(&v11);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, a3, &v11);
  if ( v9 >= 0 )
  {
    if ( (unsigned int)sub_18054BB28(v11) )
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        v9 = 0;
        *a4 = **(_QWORD **)a2;
      }
      else
      {
        v9 = -2147467259;
      }
    }
    else
    {
      v9 = sub_180307DD8(a1, v11, a2, a4);
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v9;
}
