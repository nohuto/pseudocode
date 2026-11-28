/*
 * XREFs of CSearchEverywhereCommand_CreateInstance @ 0x1802D73A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchEverywhereCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x38uLL);
    v7[1] = 0LL;
    *((_DWORD *)v7 + 9) = 0;
    *((_DWORD *)v7 + 10) = 0;
    *((_DWORD *)v7 + 11) = 0;
    *((_DWORD *)v7 + 12) = 0;
    *((_DWORD *)v7 + 8) = 1;
    *((_DWORD *)v7 + 13) = 1;
    *v7 = &CSearchEverywhereTask::`vftable'{for `CObjectWithSite'};
    v7[2] = &CUICommandObject::`vftable'{for `IUICommand2'};
    v7[3] = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
