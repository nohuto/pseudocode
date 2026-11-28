/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180155F90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x1800D247C (--$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x180155D44 (--$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     _CopyDataOut @ 0x1801564BC (_CopyDataOut.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocArray::GetData(
        CAssocArray *this,
        char a2,
        enum ASSOCDATA a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // r10
  int v8; // ebx
  int v9; // edx
  char *v10; // rcx
  LPVOID *p_pv; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v6 = a4;
  v8 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 5 )
  {
    v9 = a3 - 1;
    if ( !a4 )
      v6 = (const unsigned __int16 *)*((_QWORD *)&unk_1805B5320 + 2 * v9 + 1);
    v10 = (char *)this - 8;
    if ( a6 )
    {
      pv = 0LL;
      p_pv = &pv;
      v8 = CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(
             (__int64)v10,
             *((_DWORD *)&unk_1805B5320 + 4 * v9),
             v6,
             &p_pv);
      if ( v8 >= 0 )
      {
        v8 = CopyDataOut(a2 & 0x20, pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)CAssocArray::_QueryAllElements<_lambda_3b9cd9844cf1772c3628865433912c6e_>(
                             (__int64)v10,
                             *((_DWORD *)&unk_1805B5320 + 4 * v9),
                             v6);
    }
  }
  return (unsigned int)v8;
}
