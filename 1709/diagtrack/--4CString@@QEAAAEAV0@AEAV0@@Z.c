/*
 * XREFs of ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x1801462B0
 * Callers:
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18014AA00 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 */

CString *__fastcall CString::operator=(CString *a1, const unsigned __int16 **a2)
{
  int pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  if ( CString::Copy(a1, *a2) < 0 )
  {
    pExceptionObject = -2147024882;
    throw (long *)&pExceptionObject;
  }
  return a1;
}
