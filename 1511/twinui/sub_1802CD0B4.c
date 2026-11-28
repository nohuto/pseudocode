/*
 * XREFs of sub_1802CD0B4 @ 0x1802CD0B4
 * Callers:
 *     sub_18004C840 @ 0x18004C840 (sub_18004C840.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CD080 @ 0x1802CD080 (sub_1802CD080.c)
 */

__int64 __fastcall sub_1802CD0B4(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // esi
  unsigned __int16 *v5; // rbp
  void *ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v5 = sub_1802CD080(a1);
      if ( v5 )
      {
        v4 = PSCreateMemoryPropertyStore(&stru_1805F6648, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 v5,
                 (unsigned int)v8);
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
