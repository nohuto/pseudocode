/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x1803ABCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___ @ 0x1803AB5D0 (CAssocArray--_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___.c)
 *     CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___ @ 0x1803AB9A8 (CAssocArray--_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___.c)
 *     _CopyDataOut @ 0x1803AC548 (_CopyDataOut.c)
 */

__int64 __fastcall CAssocArray::GetData(
        CAssocArray *this,
        char a2,
        enum ASSOCDATA a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int *a6)
{
  unsigned int v7; // r9d
  LPVOID v9; // rcx
  int v10; // edi
  void *v11; // rbx
  unsigned int v12; // ebx
  int v13; // eax
  int AllElements__lambda_3b9cd9844cf1772c3628865433912c6e; // eax
  void *v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  void **v18; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v7 = a3 - 1;
  if ( a3 <= 0 || v7 >= 6 )
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E0,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    if ( a6 )
    {
      pv = 0LL;
      if ( !a4 )
        a4 = (const unsigned __int16 *)*((_QWORD *)&unk_18052CCE0 + 2 * (int)v7 + 1);
      v16 = 0LL;
      v18 = &v16;
      v17 = 1;
      v10 = CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___(
              (CAssocArray *)((char *)this - 8),
              *((_DWORD *)&unk_18052CCE0 + 4 * (int)v7),
              a4,
              &v18);
      if ( v17 )
      {
        v11 = v16;
        v9 = pv;
        if ( v16 != pv )
        {
          if ( pv )
            CoTaskMemFree(pv);
          pv = v11;
        }
      }
      v12 = -2147023741;
      if ( v10 == -2147023741 )
        goto LABEL_16;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1D5,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
          (const char *)(unsigned int)v10);
        v12 = v10;
        goto LABEL_16;
      }
      LOBYTE(v9) = (a2 & 0x20) != 0;
      v13 = CopyDataOut(v9, pv, a5, a6);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1D6,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
          (const char *)(unsigned int)v13);
LABEL_16:
        if ( pv )
          CoTaskMemFree(pv);
        return v12;
      }
      if ( pv )
        CoTaskMemFree(pv);
      return 0LL;
    }
    if ( !a4 )
      a4 = (const unsigned __int16 *)*((_QWORD *)&unk_18052CCE0 + 2 * (int)v7 + 1);
    AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___(
                                                             (CAssocArray *)((char *)this - 8),
                                                             *((_DWORD *)&unk_18052CCE0 + 4 * (int)v7),
                                                             a4);
    v12 = AllElements__lambda_3b9cd9844cf1772c3628865433912c6e;
    if ( AllElements__lambda_3b9cd9844cf1772c3628865433912c6e >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1DA,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
      (const char *)(unsigned int)AllElements__lambda_3b9cd9844cf1772c3628865433912c6e);
  }
  return v12;
}
