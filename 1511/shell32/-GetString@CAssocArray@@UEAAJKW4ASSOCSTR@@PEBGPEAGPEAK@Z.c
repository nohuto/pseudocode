/*
 * XREFs of ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x18007E330
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1800E1D90 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x18007E180 (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?_CopyOut@@YAJHPEBGPEAGPEAK@Z @ 0x1800D1308 (-_CopyOut@@YAJHPEBGPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocArray::GetString(
        CAssocListBase **this,
        char a2,
        enum ASSOCSTR a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  int v9; // ebx
  int v10; // ecx
  unsigned int v11; // edx
  LPVOID *p_pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v9 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 0x16 && a6 )
  {
    if ( a5 && *a6 )
      *a5 = 0;
    v10 = a3 - 1;
    if ( !a4 )
      a4 = (const unsigned __int16 *)*((_QWORD *)&unk_18062CBF0 + 2 * v10 + 1);
    v11 = *((_DWORD *)&unk_18062CBF0 + 4 * v10);
    if ( v11 )
    {
      pv = 0LL;
      p_pv = &pv;
      v9 = CAssocArray::_QueryAllElements<_lambda_a3d25f702e1f4f051623cbe7e691d939_>(this - 1, v11, a4, &p_pv);
      if ( v9 >= 0 )
      {
        v9 = _CopyOut(a2 & 0x20, (const unsigned __int16 *)pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v9;
}
