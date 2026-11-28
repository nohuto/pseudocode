/*
 * XREFs of ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18035BA14
 * Callers:
 *     ?CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035BCA0 (-CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ @ 0x18002C560 (-Release@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CMVQueryEnumString_Create(const struct _tagpropertykey *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  _DWORD *v7; // rax
  _QWORD *v8; // rbx
  DWORD pid; // eax

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v8 = v7;
  if ( v7 )
  {
    v7[3] = 0;
    v7[2] = 1;
    *(_QWORD *)v7 = &CMVQueryEnumString::`vftable';
    *((_OWORD *)v7 + 1) = a1->fmtid;
    pid = a1->pid;
    v8[5] = 0LL;
    v8[6] = 0LL;
    *((_DWORD *)v8 + 8) = pid;
    *((_DWORD *)v8 + 14) = GetCurrentThreadId();
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805B0A00, a2, a3);
    CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Release(v8);
  }
  return v6;
}
