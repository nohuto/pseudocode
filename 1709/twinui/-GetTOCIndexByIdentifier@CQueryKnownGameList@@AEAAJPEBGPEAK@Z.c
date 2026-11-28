/*
 * XREFs of ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z @ 0x18015E2F0
 * Callers:
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1801D7120 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::GetTOCIndexByIdentifier(
        CQueryKnownGameList *this,
        const wchar_t *wzIdentifier,
        unsigned int *tocIndex)
{
  KnownGameList::CookedKGLTableOfContents *p_prevTOC; // rbp
  unsigned int v7; // edx
  unsigned int v9; // ebx
  HRESULT v10; // eax
  unsigned int v11; // esi
  KnownGameList::CookedKGLTableOfContents curTOC; // [rsp+20h] [rbp-68h] BYREF
  KnownGameList::CookedKGLTableOfContents prevTOC; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  p_prevTOC = 0LL;
  if ( !tocIndex )
  {
    v7 = 1014;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  if ( !wzIdentifier )
  {
    v7 = 1015;
    goto LABEL_3;
  }
  v9 = 0;
  if ( !this->_cntTOCs )
    return 2147942402LL;
  while ( 1 )
  {
    v10 = this->GetTOCByIndex(this, v9, &curTOC);
    v11 = v10;
    if ( v10 < 0 )
      break;
    if ( !curTOC.matchPrefix[0] || _wcsnicmp(curTOC.matchPrefix, wzIdentifier, 4uLL) > 0 )
    {
      if ( !p_prevTOC )
        return 2147942402LL;
LABEL_13:
      *tocIndex = v9 - 1;
      return 0LL;
    }
    ++v9;
    p_prevTOC = &prevTOC;
    if ( v9 >= this->_cntTOCs )
      goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3FDu,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v10);
  return v11;
}
