/*
 * XREFs of sub_180483FC0 @ 0x180483FC0
 * Callers:
 *     sub_180478EF0 @ 0x180478EF0 (sub_180478EF0.c)
 *     sub_1804873D0 @ 0x1804873D0 (sub_1804873D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180479934 @ 0x180479934 (sub_180479934.c)
 */

__int64 __fastcall sub_180483FC0(__int64 a1)
{
  __int64 v2; // rbp
  int v3; // ebp
  __int64 v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( a1 )
    v2 = a1 + 16;
  else
    v2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 1432) + 56LL))(
         *(_QWORD *)(a1 + 1432),
         v2,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1432) + 24LL))(
           *(_QWORD *)(a1 + 1432),
           *(_QWORD *)(a1 + 720));
    if ( v3 == -2147023673 )
    {
      if ( *(_QWORD *)(a1 + 296) )
      {
        v7 = *(_QWORD *)(a1 + 296);
        v8 = &v7;
        sub_180479934(v4, &v8);
        sub_180008184((__int64 *)(a1 + 296));
      }
      *(_BYTE *)(a1 + 429) = 1;
      v3 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 64LL))(a1 + 40);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1432) + 64LL))(*(_QWORD *)(a1 + 1432), v6);
  }
  return (unsigned int)v3;
}
