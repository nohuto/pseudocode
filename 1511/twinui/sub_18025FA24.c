/*
 * XREFs of sub_18025FA24 @ 0x18025FA24
 * Callers:
 *     sub_18025F350 @ 0x18025F350 (sub_18025F350.c)
 *     sub_1802654C8 @ 0x1802654C8 (sub_1802654C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180590244 @ 0x180590244 (sub_180590244.c)
 */

__int64 __fastcall sub_18025FA24(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v4 = (**a1)(a1, &unk_1806AFFC0, &v8);
  if ( v4 >= 0 )
  {
    v5 = v8;
    v9 = 0LL;
    sub_180008184(&v9);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v9);
    v4 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147023727 )
        v4 = 0;
    }
    else
    {
      v4 = sub_180590244(a2, 0LL, 0LL);
    }
    sub_180008184(&v9);
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
