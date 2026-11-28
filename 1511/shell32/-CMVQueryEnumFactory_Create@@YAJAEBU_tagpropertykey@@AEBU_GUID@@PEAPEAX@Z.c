/*
 * XREFs of ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180398A34
 * Callers:
 *     ?_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z @ 0x18039BF90 (-_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?QueryInterface@CMVQueryEnumFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039A290 (-QueryInterface@CMVQueryEnumFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CMVQueryEnumFactory@@UEAAKXZ @ 0x18039A3F0 (-Release@CMVQueryEnumFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CMVQueryEnumFactory_Create(const struct _tagpropertykey *a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  char *v6; // rax
  IUnknown *v7; // rbx
  DWORD pid; // eax

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v7 = (IUnknown *)v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CMVQueryEnumFactory::`vftable';
    *(GUID *)(v6 + 12) = a1->fmtid;
    pid = a1->pid;
    v7[4].lpVtbl = 0LL;
    HIDWORD(v7[3].lpVtbl) = pid;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = CMVQueryEnumFactory::QueryInterface(v7, &GUID_00000001_0000_0000_c000_000000000046, a3);
    CMVQueryEnumFactory::Release((CMVQueryEnumFactory *)v7);
  }
  return Interface;
}
