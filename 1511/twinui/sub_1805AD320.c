/*
 * XREFs of sub_1805AD320 @ 0x1805AD320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E6D08 @ 0x1802E6D08 (sub_1802E6D08.c)
 */

__int64 __fastcall sub_1805AD320(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // r14d
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v10 = 0LL;
  v7 = 0LL;
  v4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  sub_1800C57DC((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  sub_180008184(&v10);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v2 + 376LL))(v2, a2, &v10, &v7) >= 0 )
  {
    v11 = 0LL;
    v4 = sub_1802E6D08((_QWORD *)(a1 + 64), &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10, v7);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
        if ( v4 == -2147483638 )
          v4 = 0;
      }
    }
    sub_180008184(&v11);
  }
  sub_1800C57DC((__int64)&v7);
  sub_180008184(&v10);
  return (unsigned int)v4;
}
