/*
 * XREFs of ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z @ 0x1802651D8
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180252700 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CApplyDateChange@@UEAAKXZ @ 0x180266950 (-Release@CApplyDateChange@@UEAAKXZ.c)
 */

__int64 __fastcall CApplyDateChange_CreateInstance(
        const struct _tagpropertykey *a1,
        struct _FILETIME a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // edi
  char *v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CApplyDateChange::`vftable';
    *(GUID *)(v8 + 12) = a1->fmtid;
    *((_DWORD *)v8 + 7) = a1->pid;
    *((_QWORD *)v8 + 5) = 0LL;
    *((struct _FILETIME *)v8 + 4) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(v9, &stru_1805AF670, a3, a4);
    CApplyDateChange::Release((CApplyDateChange *)v9);
  }
  return v7;
}
