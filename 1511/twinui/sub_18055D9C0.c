/*
 * XREFs of sub_18055D9C0 @ 0x18055D9C0
 * Callers:
 *     sub_180589750 @ 0x180589750 (sub_180589750.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055D920 @ 0x18055D920 (sub_18055D920.c)
 */

__int64 __fastcall sub_18055D9C0(__int64 *a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+20h] BYREF
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v9 = 0LL;
  sub_1800CE624(&v9);
  v4 = sub_18055D920(&v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v5 = v9;
    sub_180008184(&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, a2);
      if ( v4 >= 0 )
      {
        v6 = v8;
        v8 = 0LL;
        *a1 = v6;
      }
    }
    sub_180008184(&v8);
  }
  sub_1800CE624(&v9);
  return (unsigned int)v4;
}
