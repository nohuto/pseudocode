/*
 * XREFs of sub_1803720C0 @ 0x1803720C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_1803720C0(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, char *))(*(_QWORD *)a4 + 104LL))(a4, a3, &v9, &v11);
  if ( v6 >= 0 )
  {
    v6 = sub_180370058(a1, a2, v10);
    if ( v6 >= 0 )
    {
      v7 = v10[0];
      if ( *(_QWORD *)(v9 + 560) != *(_QWORD *)(v10[0] + 560LL) )
      {
        *(_DWORD *)(v10[0] + 556LL) &= 0xFFFFFF9F;
        *(_DWORD *)(v7 + 552) &= 0xFFFFF0FF;
        *(_DWORD *)(v7 + 552) |= *(_DWORD *)(v9 + 552) & 0xF00;
      }
    }
  }
  return (unsigned int)v6;
}
