/*
 * XREFs of ??$_EnumerateAllCells@V_lambda_d6c831dab7aff752e83179eb20cc0581_@@@CCellArray@@AEBAXV_lambda_d6c831dab7aff752e83179eb20cc0581_@@@Z @ 0x1805CD600
 * Callers:
 *     ?RemoveItem@CCellArray@@UEAAJAEBU_GUID@@@Z @ 0x1805CDBA0 (-RemoveItem@CCellArray@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCellValueNoIgnore@CCellArray@@AEBA?BU_GUID@@HH@Z @ 0x1805CDDA0 (-_GetCellValueNoIgnore@CCellArray@@AEBA-BU_GUID@@HH@Z.c)
 */

void __fastcall CCellArray::_EnumerateAllCells<_lambda_d6c831dab7aff752e83179eb20cc0581_>(CCellArray *this, _QWORD *a2)
{
  int v2; // r9d
  __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // r14
  struct _GUID *CellValueNoIgnore; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  struct _GUID v11; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_DWORD *)this + 5);
  if ( v2 < *((_DWORD *)this + 7) )
  {
    v5 = *((int *)this + 5);
    do
    {
      v6 = *((_DWORD *)this + 4);
      if ( v6 < *((_DWORD *)this + 6) )
      {
        v7 = *((int *)this + 4);
        do
        {
          CellValueNoIgnore = CCellArray::_GetCellValueNoIgnore(this, &v11, v6, v2);
          v9 = *(_QWORD *)&CellValueNoIgnore->Data1 - *(_QWORD *)*a2;
          if ( *(_QWORD *)&CellValueNoIgnore->Data1 == *(_QWORD *)*a2 )
            v9 = *(_QWORD *)CellValueNoIgnore->Data4 - *(_QWORD *)(*a2 + 8LL);
          if ( !v9 )
          {
            v10 = a2[1];
            *(_OWORD *)(*(_QWORD *)(v10 + 32)
                      + 16
                      * (v7
                       + (*(int *)(v10 + 24) - (__int64)*(int *)(v10 + 16)) * (v5 + *(int *)(v10 + 52))
                       + *(int *)(v10 + 48))) = xmmword_1806AF758;
          }
          ++v6;
          ++v7;
        }
        while ( v6 < *((_DWORD *)this + 6) );
      }
      ++v2;
      ++v5;
    }
    while ( v2 < *((_DWORD *)this + 7) );
  }
}
