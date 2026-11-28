/*
 * XREFs of ??1CACWordBreaker@@MEAA@XZ @ 0x18047D744
 * Callers:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x1803810C0 (--_ECACWordBreaker@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x18003E8AC (-DestroyCallback@-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CACWordBreaker::~CACWordBreaker(struct _DPA **this)
{
  HDPA *v2; // rbx
  struct _DPA *v3; // rdi

  v2 = this + 3;
  *this = (struct _DPA *)&CACWordBreaker::`vftable';
  CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
    this + 3,
    (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  if ( *v2 && !IsProcessShutdownInProgress() && *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  v3 = this[2];
  if ( v3 )
    (*(void (__fastcall **)(struct _DPA *))(*(_QWORD *)v3 + 16LL))(v3);
}
