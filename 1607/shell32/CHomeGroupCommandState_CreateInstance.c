/*
 * XREFs of CHomeGroupCommandState_CreateInstance @ 0x18038FCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x1800C56E0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CHomeGroupCommandState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x38uLL);
    v7[1] = 0LL;
    *((_DWORD *)v7 + 8) = 1;
    v7[5] = 0LL;
    v7[6] = 0LL;
    *v7 = &CHomeGroupCommandState::`vftable'{for `CObjectWithSite'};
    v7[2] = &CHomeGroupCommandState::`vftable'{for `IExplorerCommandState'};
    v7[3] = &CHomeGroupCommandState::`vftable'{for `IInitializeCommand'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CHomeGroupCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release((CCommandStateBase *)v7);
  }
  return v5;
}
