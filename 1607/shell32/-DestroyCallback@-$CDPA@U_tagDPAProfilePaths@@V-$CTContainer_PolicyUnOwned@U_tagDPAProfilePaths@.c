/*
 * XREFs of ?DestroyCallback@?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAXP6AHPEAU_tagDPAProfilePaths@@PEAX@Z1@Z @ 0x18001A6A0
 * Callers:
 *     SHGetCorrectOwnerSid @ 0x180079F70 (SHGetCorrectOwnerSid.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::DestroyCallback()
{
  _QWORD *v0; // rbx

  v0 = g_pdpaProfilePaths;
  if ( *(_QWORD *)g_pdpaProfilePaths )
  {
    g_pfn_DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
    *v0 = 0LL;
  }
}
