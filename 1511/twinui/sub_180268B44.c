/*
 * XREFs of sub_180268B44 @ 0x180268B44
 * Callers:
 *     sub_18026A9AC @ 0x18026A9AC (sub_18026A9AC.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180205FA8 @ 0x180205FA8 (sub_180205FA8.c)
 */

__int64 __fastcall sub_180268B44(
        IUnknown *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 (__fastcall ***ppv)(_QWORD, const IID *, __int64 *))
{
  _QWORD *v6; // rsi
  int v11; // edi
  __int64 v12; // rbx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int16 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  v6 = ppv;
  ppv = 0LL;
  *v6 = 0LL;
  sub_1800CA7D0((__int64 *)&ppv);
  v11 = PSCreateMemoryPropertyStore(&stru_1805F6738, (void **)&ppv);
  if ( v11 >= 0 )
  {
    sub_1800F83FC(&v14, (__int64)ppv);
    v16 = a2;
    v12 = v14;
    v15 = 31;
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v14 + 48LL))(
            v14,
            &xmmword_1806B3EF8,
            &v15);
    if ( v11 >= 0 )
    {
      v15 = 31;
      v16 = a3;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v12 + 48LL))(
              v12,
              &xmmword_1806B3EC8,
              &v15);
      if ( v11 >= 0 )
      {
        v15 = 31;
        v16 = a4;
        v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                v12,
                &xmmword_18063D178,
                &v15);
        if ( v11 >= 0 )
        {
          v16 = a5;
          v15 = 31;
          v11 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                  v12,
                  &unk_1806B3EE0,
                  &v15);
        }
      }
    }
    sub_1800F83B0(&v14);
    if ( v11 >= 0 )
      v11 = sub_180205FA8(0xBEEF0024, a1, ppv);
  }
  sub_1800CA7D0((__int64 *)&ppv);
  return (unsigned int)v11;
}
