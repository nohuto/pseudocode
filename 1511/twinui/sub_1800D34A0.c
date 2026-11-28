/*
 * XREFs of sub_1800D34A0 @ 0x1800D34A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D34A0(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbp
  int v5; // ebx
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, const GUID *, const IID *, __int64 *))(*a2 + 24))(
         a2,
         &guidService,
         &riid,
         &v10);
  if ( v5 >= 0 )
  {
    v6 = a1 + 56;
    if ( a1 == 16 )
      v6 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v6, a1 + 92);
    if ( v5 >= 0 )
    {
      v7 = *a2;
      v9 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, const GUID *, const IID *, __int64 *))(v7 + 24))(
             a2,
             &stru_1805F4880,
             &stru_1805F4890,
             &v9);
      if ( v5 >= 0 )
      {
        v11 = 2LL;
        if ( a1 != 16 )
          v3 = a1 + 72;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
               v9,
               &v11,
               1LL,
               v3,
               a1 + 96);
      }
      sub_180008184(&v9);
    }
  }
  sub_1800CA7D0(&v10);
  return (unsigned int)v5;
}
