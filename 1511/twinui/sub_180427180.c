/*
 * XREFs of sub_180427180 @ 0x180427180
 * Callers:
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 *     sub_180428280 @ 0x180428280 (sub_180428280.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042714C @ 0x18042714C (sub_18042714C.c)
 */

__int64 __fastcall sub_180427180(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // esi
  __int64 v5; // rbp
  void *ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v5 = sub_18042714C(a1);
      if ( v5 )
      {
        v4 = PSCreateMemoryPropertyStore(&stru_1805F6648, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v5, (unsigned int)v8);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v4 >= 0 )
              v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F6738, a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v4;
}
