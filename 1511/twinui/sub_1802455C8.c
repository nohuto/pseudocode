/*
 * XREFs of sub_1802455C8 @ 0x1802455C8
 * Callers:
 *     sub_18023EE40 @ 0x18023EE40 (sub_18023EE40.c)
 *     sub_18023F030 @ 0x18023F030 (sub_18023F030.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1802455C8(__int64 a1, __int64 *a2, __int64 *a3, char a4)
{
  char v6; // di
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  PROPVARIANT propvar2; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0;
  if ( a3 )
  {
    v6 = 1;
    v7 = 0LL;
    do
    {
      if ( v7 >= 15 )
        break;
      v8 = *a2;
      propvar1.vt = 0;
      if ( (*(int (__fastcall **)(__int64 *, wchar_t *, PROPVARIANT *))(v8 + 24))(a2, off_1806ACC00[v7], &propvar1) >= 0 )
      {
        v9 = *a3;
        propvar2.vt = 0;
        if ( (*(int (__fastcall **)(__int64 *, wchar_t *, PROPVARIANT *))(v9 + 24))(a3, off_1806ACC00[v7], &propvar2) < 0
          || (v6 = 1, PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
        {
          v6 = 0;
        }
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
      ++v7;
    }
    while ( v6 );
    if ( a4 && v6 )
    {
      v10 = 0LL;
      do
      {
        if ( v10 >= 1 )
          break;
        v11 = *a2;
        propvar2.vt = 0;
        if ( (*(int (__fastcall **)(__int64 *, wchar_t *, PROPVARIANT *))(v11 + 24))(a2, off_1806ACBF8[v10], &propvar2) >= 0 )
        {
          v12 = *a3;
          propvar1.vt = 0;
          if ( (*(int (__fastcall **)(__int64 *, wchar_t *, PROPVARIANT *))(v12 + 24))(
                 a3,
                 off_1806ACBF8[v10],
                 &propvar1) < 0
            || (v6 = 1, PropVariantCompareEx(&propvar2, &propvar1, PVCU_DEFAULT, 0)) )
          {
            v6 = 0;
          }
          PropVariantClear(&propvar1);
        }
        PropVariantClear(&propvar2);
        ++v10;
      }
      while ( v6 );
    }
  }
  return v6;
}
