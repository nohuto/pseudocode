/*
 * XREFs of ?CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z @ 0x18012DC08
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x1800FE85C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCHTQuickIMEData::CreateInstance(struct CCHTQuickIMEData **a1)
{
  int v2; // edi
  _QWORD *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD); // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64 (__fastcall ***)(_QWORD))v3;
  if ( v3 )
  {
    v3[1] = 0LL;
    v3[2] = 0LL;
    *v3 = &CCHTQuickIMEData::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = (**v4)(v4);
    if ( v2 < 0 )
    {
      *v4 = (__int64 (__fastcall **)(_QWORD))&CCHTIMEDataBase::`vftable';
      operator delete(v4);
    }
    else
    {
      *a1 = (struct CCHTQuickIMEData *)v4;
    }
  }
  return (unsigned int)v2;
}
