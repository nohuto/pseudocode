/*
 * XREFs of ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18002C0C8
 * Callers:
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18002BFBC (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::AddElementAfterNode(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 **a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *pExceptionObject; // [rsp+48h] [rbp+20h] BYREF

  v6 = operator new(0x28uLL);
  pExceptionObject = v6;
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    *((_DWORD *)v6 + 3) = 0;
    *((_DWORD *)v6 + 2) = 0;
    v6[2] = 0LL;
    *((_DWORD *)v6 + 7) = 0;
    *((_DWORD *)v6 + 6) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
    return 2147942414LL;
  if ( (int)CString::Copy((CString *)v7, *a3) < 0 )
  {
    LODWORD(pExceptionObject) = -2147024882;
    throw (long *)&pExceptionObject;
  }
  if ( (int)CString::Copy((CString *)(v7 + 2), a3[2]) < 0 )
  {
    LODWORD(pExceptionObject) = -2147024882;
    throw (long *)&pExceptionObject;
  }
  v7[4] = 0LL;
  if ( a2 )
  {
    v7[4] = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = v7;
  }
  else
  {
    v7[4] = *(_QWORD *)a1;
    *(_QWORD *)a1 = v7;
  }
  if ( a2 == *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = v7;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  ++*(_DWORD *)(a1 + 16);
  return 0LL;
}
