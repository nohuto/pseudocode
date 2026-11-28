/*
 * XREFs of sub_180422270 @ 0x180422270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804085C0 @ 0x1804085C0 (sub_1804085C0.c)
 */

__int64 __fastcall sub_180422270(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rdi
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 80) )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))*v2)(*v2, &stru_1806230E8, a2);
  sub_180008184(v2);
  *v2 = 0LL;
  v4 = 0;
  sub_1804085C0(&v7);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    *v2 = v5;
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180008184(&v7);
  if ( v4 >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))*v2)(*v2, &stru_1806230E8, a2);
  return (unsigned int)v4;
}
