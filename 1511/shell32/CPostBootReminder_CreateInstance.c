/*
 * XREFs of CPostBootReminder_CreateInstance @ 0x1800CAE10
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CPostBootReminder@@UEAAKXZ @ 0x1800BB9E0 (-Release@CPostBootReminder@@UEAAKXZ.c)
 */

__int64 __fastcall CPostBootReminder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x228);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 6) = 1;
      *v6 = &CPostBootReminder::`vftable'{for `IShellReminderManager'};
      v6[1] = &CPostBootReminder::`vftable'{for `IShellServiceObject'};
      v6[2] = &CPostBootReminder::`vftable'{for `IQueryContinue'};
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180603CE0, a2, a3);
      CPostBootReminder::Release((CPostBootReminder *)v7);
    }
  }
  return v5;
}
