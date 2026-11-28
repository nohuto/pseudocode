/*
 * XREFs of sub_1800F7E60 @ 0x1800F7E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F7E60(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  int v5; // ebx
  __int64 v6; // r15
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  sub_180008184((__int64 *)(a1 + 96));
  v4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5350,
         &stru_1805F0350,
         a1 + 96);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v5 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_1805F1D78,
           &unk_1805F1D88,
           &v8);
    if ( v5 >= 0 )
    {
      v6 = a1 + 64;
      if ( a1 == 16 )
        v6 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v6, a1 + 112);
    }
    sub_180008184(&v8);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      sub_180008184(&v8);
      v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             &stru_18060F608,
             &stru_1806087F8,
             &v8);
      if ( v5 >= 0 )
      {
        if ( a1 != 16 )
          v4 = a1 + 72;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 32LL))(
               v8,
               1LL,
               v4,
               a1 + 116);
      }
      sub_180008184(&v8);
    }
  }
  return (unsigned int)v5;
}
