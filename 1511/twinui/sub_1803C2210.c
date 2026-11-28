/*
 * XREFs of sub_1803C2210 @ 0x1803C2210
 * Callers:
 *     sub_1803C1CD4 @ 0x1803C1CD4 (sub_1803C1CD4.c)
 *     sub_1803C2B30 @ 0x1803C2B30 (sub_1803C2B30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C2210(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v4; // ebx
  __int64 v6; // rbp
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = a1;
  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( (unsigned int)v6 >= a3 )
      break;
    v10 = 0LL;
    sub_180008184(&v10);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           (unsigned int)v6,
           &stru_1806C3FD0,
           &v10);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a4 + 20 * v6);
    sub_180008184(&v10);
    v6 = (unsigned int)(v6 + 1);
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
