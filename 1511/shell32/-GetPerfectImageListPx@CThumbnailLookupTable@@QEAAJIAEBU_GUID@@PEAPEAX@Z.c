/*
 * XREFs of ?GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18029DA74
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802DE564 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetPerfectImageListPx(
        CThumbnailLookupTable *this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  (*(void (__fastcall **)(_QWORD, __int64, const struct _GUID *))(**((_QWORD **)this + 9) + 24LL))(
    *((_QWORD *)this + 9),
    a2,
    a3);
  LODWORD(a4) = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 6))(
                  *((_QWORD *)this + 6),
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return (unsigned int)a4;
}
