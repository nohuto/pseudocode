/*
 * XREFs of ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18048223C
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x180481AA8 (--1CMCEnumJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x180481B84 (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x180482190 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x18048395C (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 */

void __fastcall MCENUMRESULTS::Destroy(MCENUMRESULTS *this)
{
  struct _DSA *v2; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    g_pfn_DSA_DestroyCallback(*(HDSA *)this, s_DSACandidateDestroyCB, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
