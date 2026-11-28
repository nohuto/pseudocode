/*
 * XREFs of ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18005EC40
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005E2D0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x18005EC10 (-GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetRawEntriesByTOCIdx(
        CQueryKnownGameList *this,
        unsigned int tocIdx,
        unsigned __int8 *pByteData,
        unsigned int *byteCount)
{
  wil::critical_section *p_csLock; // rbp
  HRESULT (__fastcall *GetTOCByIndex)(KnownGameList::IQueryKnownGameList *, unsigned int, KnownGameList::CookedKGLTableOfContents *); // rax
  HRESULT TOCByIndex; // eax
  unsigned int LastError; // ebx
  bool v12; // cf
  const char *v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int bytesRead; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+40h] [rbp-48h]
  KnownGameList::CookedKGLTableOfContents toc; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v18 = -2LL;
  if ( !pByteData )
  {
    v15 = 537;
LABEL_18:
    LastError = -2147467261;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      LastError);
    return LastError;
  }
  if ( !byteCount )
  {
    v15 = 538;
    goto LABEL_18;
  }
  if ( tocIdx >= this->_cntTOCs )
  {
    LastError = -2147483637;
    v15 = 540;
    goto LABEL_20;
  }
  p_csLock = &this->_csLock;
  EnterCriticalSection(&this->_csLock.m_cs);
  lock.m_ptr = &p_csLock->m_cs;
  GetTOCByIndex = this->GetTOCByIndex;
  if ( (char *)GetTOCByIndex == (char *)CQueryKnownGameList::GetTOCByIndex )
    TOCByIndex = CQueryKnownGameList::GetTOCByIndex(this, tocIdx, &toc);
  else
    TOCByIndex = GetTOCByIndex(this, tocIdx, &toc);
  LastError = TOCByIndex;
  if ( TOCByIndex < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x222u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      TOCByIndex);
    goto LABEL_9;
  }
  v12 = *byteCount < toc.lengthOfEntries;
  *byteCount = toc.lengthOfEntries;
  if ( v12 )
  {
    LastError = -2147024774;
    goto LABEL_9;
  }
  if ( SetFilePointer(this->_hFile.m_ptr, toc.offsetToEntries, 0LL, 0) == -1 )
  {
    LastError = -2147418113;
    v16 = 556;
  }
  else
  {
    if ( !ReadFile(this->_hFile.m_ptr, pByteData, *byteCount, &bytesRead, 0LL) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x22Eu,
                    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    v14);
      goto LABEL_9;
    }
    if ( bytesRead == *byteCount )
    {
      LastError = 0;
      goto LABEL_9;
    }
    LastError = -2147024883;
    v16 = 559;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    LastError);
LABEL_9:
  if ( p_csLock )
    LeaveCriticalSection(&p_csLock->m_cs);
  return LastError;
}
