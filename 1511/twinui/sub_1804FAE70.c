/*
 * XREFs of sub_1804FAE70 @ 0x1804FAE70
 * Callers:
 *     sub_1804FAACC @ 0x1804FAACC (sub_1804FAACC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1804FAE70(__int64 a1, unsigned int a2, const WCHAR *a3, char a4)
{
  bool v8; // di
  int v9; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  pvarg.vt = 0;
  v8 = 1;
  if ( a3 )
  {
    VariantClear(&pvarg);
    if ( (*(int (__fastcall **)(__int64, _QWORD, VARIANTARG *))(*(_QWORD *)a1 + 80LL))(a1, a2, &pvarg) >= 0 )
    {
      if ( (a4 & 1) != 0 )
        v9 = StrCmpIW(a3, pvarg.bstrVal);
      else
        v9 = StrCmpW(a3, pvarg.bstrVal);
      v8 = v9 == 0;
    }
  }
  VariantClear(&pvarg);
  return v8;
}
