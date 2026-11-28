/*
 * XREFs of ?s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802BC170
 * Callers:
 *     ?GetCategorizerData@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802963D0 (-GetCategorizerData@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateDateGroupDescription @ 0x1802BCCF0 (CreateDateGroupDescription.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDateGroupingDescription@@UEAAKXZ @ 0x1802BAC20 (-Release@CDateGroupingDescription@@UEAAKXZ.c)
 */

__int64 __fastcall CDateGroupingDescription::s_CreateInstance(
        int a1,
        _QWORD *a2,
        _QWORD *a3,
        const IID *a4,
        void **ppv)
{
  unsigned int v9; // edi
  _QWORD *v10; // rax
  void *v11; // rbx

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = 1;
    *v10 = &CDateGroupingDescription::`vftable'{for `IDateGroupingDescription'};
    v10[1] = &CDateGroupingDescription::`vftable'{for `IPersistStream'};
    *((_DWORD *)v10 + 5) = a1;
    v10[3] = *a2;
    v10[4] = *a3;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = QISearch(v11, &`CDateGroupingDescription::QueryInterface'::`2'::qit, a4, ppv);
    CDateGroupingDescription::Release((CDateGroupingDescription *)v11);
  }
  return v9;
}
