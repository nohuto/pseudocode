/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x1803C0C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___ @ 0x1803C053C (CAssocArray--_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___.c)
 *     CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___ @ 0x1803C0914 (CAssocArray--_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___.c)
 *     _CopyDataOut @ 0x1803C13C8 (_CopyDataOut.c)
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
  CAssocArray *v10; // rcx
  LPVOID *p_pv; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v6 = a4;
  v8 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 5 )
  {
    v9 = a3 - 1;
    if ( !a4 )
      v6 = (const unsigned __int16 *)*((_QWORD *)&unk_18052DB20 + 2 * v9 + 1);
    v10 = (CAssocArray *)((char *)this - 8);
    if ( a6 )
    {
      pv = 0LL;
      p_pv = &pv;
      v8 = CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___(
             v10,
             *((_DWORD *)&unk_18052DB20 + 4 * v9),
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
      return (unsigned int)CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___(
                             v10,
                             *((_DWORD *)&unk_18052DB20 + 4 * v9),
                             v6);
    }
  }
  return (unsigned int)v8;
}
