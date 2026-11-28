/*
 * XREFs of sub_1803C22D4 @ 0x1803C22D4
 * Callers:
 *     sub_1803C2C88 @ 0x1803C2C88 (sub_1803C2C88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C22D4(__int64 *a1)
{
  int v1; // ebx
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = a1 + 1;
  if ( !a1[1] )
  {
    v3 = *a1;
    if ( *a1 )
    {
      v6 = 0LL;
      sub_180008184(&v6);
      v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, &v6);
      if ( v1 >= 0 )
      {
        v4 = v6;
        sub_180008184(v2);
        v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v4 + 24LL))(
               v4,
               0LL,
               &unk_1806A97B0,
               &unk_1806A9FF8,
               v2);
      }
      sub_180008184(&v6);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v1;
}
