/*
 * XREFs of ?GetSecondaryKeyCount@CGameEntry@@UEAAJPEAG@Z @ 0x1801F57D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::GetSecondaryKeyCount(CGameEntry *this, unsigned __int16 *cnt)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( cnt )
  {
    *cnt = this->_cntSecondaryKeys;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x46Eu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
