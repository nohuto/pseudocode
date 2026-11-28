/*
 * XREFs of sub_1800F70E0 @ 0x1800F70E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F70E0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  int v5; // ebx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v7 = 0LL;
  sub_180008184(&v7);
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F4880,
         &stru_1805F4890,
         &v7);
  if ( v5 >= 0 )
  {
    if ( a1 != 16 )
      v3 = a1 + 64;
    v5 = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(
           v7,
           &unk_180607700,
           4LL,
           v3,
           a1 + 88);
  }
  sub_180008184(&v7);
  return (unsigned int)v5;
}
