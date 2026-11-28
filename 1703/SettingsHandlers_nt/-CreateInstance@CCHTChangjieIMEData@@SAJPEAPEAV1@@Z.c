/*
 * XREFs of ?CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z @ 0x18010150C
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTChangjieIMEData@@@Z @ 0x1801418F4 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCHTChangjieIMEData::CreateInstance(struct CCHTChangjieIMEData **a1)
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
    *v3 = &CCHTChangjieIMEData::`vftable';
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
      *a1 = (struct CCHTChangjieIMEData *)v4;
    }
  }
  return (unsigned int)v2;
}
