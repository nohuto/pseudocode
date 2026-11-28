/*
 * XREFs of CUserEventTimer_CreateInstance @ 0x180334A20
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CUserEventTimer@@QEAAJXZ @ 0x180334238 (-Init@CUserEventTimer@@QEAAJXZ.c)
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x180334350 (-Release@CUserEventTimer@@UEAAKXZ.c)
 */

__int64 __fastcall CUserEventTimer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CUserEventTimer::`vftable';
    *((_QWORD *)v6 + 2) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = CUserEventTimer::Init((CUserEventTimer *)v6);
    if ( v5 >= 0 )
      v5 = QISearch(v6, &stru_180501990, a2, a3);
    CUserEventTimer::Release((CUserEventTimer *)v6);
  }
  return (unsigned int)v5;
}
