/*
 * XREFs of ?GetVersion4Header@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderV4@KnownGameList@@@Z @ 0x1801D8010
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetVersion4Header(
        CQueryKnownGameList *this,
        KnownGameList::CookedKGLHeaderV4 *header)
{
  __int64 result; // rax
  KnownGameList::CookedKGLHeaderV4 *p_header; // rax
  __int64 v4; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm1
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( header )
  {
    if ( this->_header.common.formatRevision >= 4 )
    {
      p_header = &this->_header;
      v4 = 5LL;
      do
      {
        *(_OWORD *)&header->common.headerLength = *(_OWORD *)&p_header->common.headerLength;
        *(_OWORD *)&header->common.lengthOfTOC = *(_OWORD *)&p_header->common.lengthOfTOC;
        *(_OWORD *)&header->v3.DefaultProfile.Version = *(_OWORD *)&p_header->v3.DefaultProfile.Version;
        *(_OWORD *)&header->v3.DefaultProfile.Entries[3] = *(_OWORD *)&p_header->v3.DefaultProfile.Entries[3];
        *(_OWORD *)&header->v3.DefaultProfile.Entries[7] = *(_OWORD *)&p_header->v3.DefaultProfile.Entries[7];
        *(_OWORD *)&header->v3.RelatedProcesses.Entries[0].ExeName[1] = *(_OWORD *)&p_header->v3.RelatedProcesses.Entries[0].ExeName[1];
        *(_OWORD *)&header->v3.RelatedProcesses.Entries[0].ExeName[9] = *(_OWORD *)&p_header->v3.RelatedProcesses.Entries[0].ExeName[9];
        header = (KnownGameList::CookedKGLHeaderV4 *)((char *)header + 128);
        v5 = *(_OWORD *)&p_header->v3.RelatedProcesses.Entries[0].ExeName[17];
        p_header = (KnownGameList::CookedKGLHeaderV4 *)((char *)p_header + 128);
        *(_OWORD *)&header[-1].v3.RelatedProcesses.Entries[9].ExeName[26] = v5;
        --v4;
      }
      while ( v4 );
      *(_OWORD *)&header->common.headerLength = *(_OWORD *)&p_header->common.headerLength;
      *(_OWORD *)&header->common.lengthOfTOC = *(_OWORD *)&p_header->common.lengthOfTOC;
      *(_OWORD *)&header->v3.DefaultProfile.Version = *(_OWORD *)&p_header->v3.DefaultProfile.Version;
      v6 = *(_OWORD *)&p_header->v3.DefaultProfile.Entries[3];
      result = 0LL;
      *(_OWORD *)&header->v3.DefaultProfile.Entries[3] = v6;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x25Eu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024883);
      return 2147942413LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x25Cu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  return result;
}
