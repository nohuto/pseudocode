/*
 * XREFs of sub_180257420 @ 0x180257420
 * Callers:
 *     sub_180254284 @ 0x180254284 (sub_180254284.c)
 *     sub_180254F6C @ 0x180254F6C (sub_180254F6C.c)
 *     sub_1802558FC @ 0x1802558FC (sub_1802558FC.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025654C @ 0x18025654C (sub_18025654C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256C28 @ 0x180256C28 (sub_180256C28.c)
 */

__int64 __fastcall sub_180257420(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  wchar_t *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  volatile signed __int32 *v12; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+7Ch] [rbp+3Ch]

  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v13);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    sub_1800C57DC((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v6 = sub_180256C28(v7, v13, v14, &v9);
    if ( v6 >= 0 )
    {
      v6 = sub_1802567E4(a1, (const WCHAR *)L"Viewport", (const WCHAR *)v9, a3);
      if ( v6 >= 0 )
      {
        v12 = 0LL;
        sub_18008C238(&v12);
        v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a2 + 24LL))(a2, &v12);
        if ( v6 >= 0 )
          v6 = sub_18025654C(a1, (__int64)v12, a3);
        sub_18008C238(&v12);
      }
    }
    sub_1800C57DC((__int64)&v9);
  }
  return (unsigned int)v6;
}
