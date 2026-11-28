/*
 * XREFs of ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x1800FA94C
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800FAB5C (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800EFDB8 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW> *this,
        unsigned int uRequiredMem,
        unsigned int uNumGroups)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v6; // rax
  void **v8; // rax

  this->m_nTos = 0LL;
  this->m_uNumGroups = 0;
  v4 = uNumGroups;
  v5 = uRequiredMem;
  operator delete[](this->m_Matches.m_p);
  this->m_Matches.m_p = 0LL;
  v6 = (ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *)operator new[](saturated_mul(v4, 0x10uLL));
  this->m_Matches.m_p = v6;
  if ( !v6 )
    return 0LL;
  this->m_uNumGroups = v4;
  operator delete[](this->m_Mem.m_p);
  this->m_Mem.m_p = 0LL;
  v8 = (void **)operator new[](saturated_mul(v5, 8uLL));
  this->m_Mem.m_p = v8;
  if ( !v8 )
    return 0LL;
  memset_0(v8, 0, 8 * v5);
  memset_0(this->m_Matches.m_p, 0, 16LL * this->m_uNumGroups);
  return 1LL;
}
