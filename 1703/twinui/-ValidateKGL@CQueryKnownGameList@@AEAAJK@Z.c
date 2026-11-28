/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x18005E020
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18005EE50 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int fileSize)
{
  unsigned int offsetToTOC; // edx
  unsigned int lengthOfTOC; // eax
  unsigned int formatRevision; // ecx
  unsigned int lengthOfTOCEntry; // r8d
  int v8; // eax
  int v9; // edx
  unsigned int v10; // r12d
  unsigned int v11; // ebp
  HRESULT (__fastcall *GetTOCByIndex)(KnownGameList::IQueryKnownGameList *, unsigned int, KnownGameList::CookedKGLTableOfContents *); // rax
  HRESULT v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // edi
  wint_t v17; // ax
  int v18; // eax
  void *v20; // rcx
  unsigned int v21; // edx
  KnownGameList::CookedKGLTableOfContents toc; // [rsp+20h] [rbp-48h] BYREF
  wchar_t prevMatchPrefix[4]; // [rsp+30h] [rbp-38h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !this->_header.common.contentRevision )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2D4u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  offsetToTOC = this->_header.common.offsetToTOC;
  if ( offsetToTOC >= fileSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2D5u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  lengthOfTOC = this->_header.common.lengthOfTOC;
  if ( lengthOfTOC >= fileSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2D6u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  formatRevision = this->_header.common.formatRevision;
  lengthOfTOCEntry = this->_header.common.lengthOfTOCEntry;
  if ( formatRevision == 2 )
  {
    if ( lengthOfTOCEntry != 16 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2DAu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
  }
  else if ( lengthOfTOCEntry < 0x10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2DFu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( formatRevision >= 2 && this->_header.v2.FSEBehaviorMode > 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2E5u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  else if ( offsetToTOC + lengthOfTOC < lengthOfTOC )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2E7u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024362);
    return 2147942934LL;
  }
  else if ( offsetToTOC + lengthOfTOC >= fileSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2E8u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  else
  {
    v9 = lengthOfTOC % lengthOfTOCEntry;
    v8 = lengthOfTOC / lengthOfTOCEntry;
    v10 = v8;
    if ( v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2E9u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    else
    {
      v11 = 0;
      if ( v8 )
      {
        while ( 1 )
        {
          GetTOCByIndex = this->GetTOCByIndex;
          if ( (char *)GetTOCByIndex == (char *)CQueryKnownGameList::GetTOCByIndex )
          {
            if ( v11 >= this->_cntTOCs )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x20Du,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v13 = -2147483637;
            }
            else
            {
              v13 = 0;
              toc = *(KnownGameList::CookedKGLTableOfContents *)&this->_rgTOCs._Myptr[v11
                                                                                    * this->_header.common.lengthOfTOCEntry];
            }
          }
          else
          {
            v13 = GetTOCByIndex(this, v11, &toc);
          }
          if ( v13 < 0 )
            break;
          if ( toc.offsetToEntries >= fileSize )
          {
            v20 = retaddr;
            v21 = 758;
            goto LABEL_41;
          }
          if ( toc.lengthOfEntries >= fileSize )
          {
            v20 = retaddr;
            v21 = 759;
            goto LABEL_41;
          }
          if ( toc.lengthOfEntries + toc.offsetToEntries < toc.offsetToEntries )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x2F8u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147024362);
            return 2147942934LL;
          }
          if ( toc.lengthOfEntries + toc.offsetToEntries > fileSize )
          {
            v20 = retaddr;
            v21 = 761;
LABEL_41:
            wil::details::in1diag3::Return_Hr(
              v20,
              v21,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147024809);
            return 2147942487LL;
          }
          if ( v11 )
          {
            v14 = *(_QWORD *)toc.matchPrefix;
            if ( toc.matchPrefix[0] )
            {
              v15 = 0LL;
              while ( (unsigned int)v15 < 4 )
              {
                v16 = _towlower_l(prevMatchPrefix[v15], g_InvariantLocale);
                v17 = _towlower_l(toc.matchPrefix[v15], g_InvariantLocale);
                v15 = (unsigned int)(v15 + 1);
                v18 = v16 - v17;
                if ( v18 )
                {
                  if ( v18 < 0 )
                    goto LABEL_26;
                  break;
                }
              }
              v20 = retaddr;
              v21 = 768;
              goto LABEL_41;
            }
          }
          else
          {
LABEL_26:
            v14 = *(_QWORD *)toc.matchPrefix;
          }
          ++v11;
          *(_QWORD *)prevMatchPrefix = v14;
          if ( v11 >= v10 )
            return 0LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2F4u,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v13);
        return (unsigned int)v13;
      }
      else
      {
        return 0LL;
      }
    }
  }
}
