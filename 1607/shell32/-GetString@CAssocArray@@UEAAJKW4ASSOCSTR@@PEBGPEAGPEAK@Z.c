/*
 * XREFs of ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x1800D2750
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1801043C0 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801783F0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_CopyOut@@YAJHPEBGPEAGPEAK@Z @ 0x180088020 (-_CopyOut@@YAJHPEBGPEAGPEAK@Z.c)
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1800D25CC (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocArray::GetString(
        CAssocArray *this,
        char a2,
        enum ASSOCSTR a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  int All; // ebx
  int v10; // ecx
  unsigned int v11; // edx
  LPVOID *p_pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  All = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 0x16 && a6 )
  {
    if ( a5 && *a6 )
      *a5 = 0;
    v10 = a3 - 1;
    if ( !a4 )
      a4 = (const unsigned __int16 *)*((_QWORD *)&unk_1805B31B0 + 2 * v10 + 1);
    v11 = *((_DWORD *)&unk_1805B31B0 + 4 * v10);
    if ( v11 )
    {
      pv = 0LL;
      p_pv = &pv;
      All = CAssocArray::_QueryAllElements<_lambda_0ad978ee0b657b29c9332a702085a2f5_>(
              (__int64)this - 8,
              v11,
              a4,
              (unsigned __int16 ***)&p_pv);
      if ( All >= 0 )
      {
        All = _CopyOut(a2 & 0x20, (const unsigned __int16 *)pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)All;
}
