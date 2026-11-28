/*
 * XREFs of ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x180024C7C
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18002265C (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x180022E5C (--1CProgressDialog@@EEAA@XZ.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x180023B68 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CProgressTimer@@UEAAKXZ @ 0x1800246C0 (-Release@CProgressTimer@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IProgressTimer>(CProgressTimer **a1)
{
  CProgressTimer *v1; // rdx
  __int64 (__fastcall *v2)(CProgressTimer *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CProgressTimer *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CProgressTimer::Release )
      CProgressTimer::Release(v1);
    else
      v2(v1);
  }
}
