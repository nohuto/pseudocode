/*
 * XREFs of ??$_EnumerateAllCells@V_lambda_77c619a1d1478e0bd888e917095f94e4_@@@CCellArray@@AEBAXV_lambda_77c619a1d1478e0bd888e917095f94e4_@@@Z @ 0x1805CD574
 * Callers:
 *     ?SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z @ 0x1805CDCE0 (-SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCellValueNoIgnore@CCellArray@@AEBA?BU_GUID@@HH@Z @ 0x1805CDDA0 (-_GetCellValueNoIgnore@CCellArray@@AEBA-BU_GUID@@HH@Z.c)
 */

void __fastcall CCellArray::_EnumerateAllCells<_lambda_77c619a1d1478e0bd888e917095f94e4_>(CCellArray *this, _BYTE **a2)
{
  int i; // r9d
  int j; // r8d
  struct _GUID *CellValueNoIgnore; // rax
  int v7; // r8d
  __int64 v8; // rcx
  struct _GUID v9; // [rsp+20h] [rbp-28h] BYREF

  for ( i = *((_DWORD *)this + 5); i < *((_DWORD *)this + 7); ++i )
  {
    for ( j = *((_DWORD *)this + 4); j < *((_DWORD *)this + 6); j = v7 + 1 )
    {
      CellValueNoIgnore = CCellArray::_GetCellValueNoIgnore(this, &v9, j, i);
      v8 = *(_QWORD *)&CellValueNoIgnore->Data1 - *(_QWORD *)*a2;
      if ( *(_QWORD *)&CellValueNoIgnore->Data1 == *(_QWORD *)*a2 )
        v8 = *(_QWORD *)CellValueNoIgnore->Data4 - *((_QWORD *)*a2 + 1);
      if ( !v8 )
        *a2[1] = 1;
    }
  }
}
