/*
 * XREFs of CCDBurnFolder_CreateInstance @ 0x180382DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x180381404 (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180382290 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x180382470 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnFolder_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CCDBurnFolder *v6; // rax
  CCDBurnFolder *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CCDBurnFolder *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
  if ( v6 )
    v7 = CCDBurnFolder::CCDBurnFolder(v6, 0LL);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CCDBurnFolder::QueryInterface(v7, a2, a3);
    CMergedFolder::Release(v7);
  }
  return Interface;
}
