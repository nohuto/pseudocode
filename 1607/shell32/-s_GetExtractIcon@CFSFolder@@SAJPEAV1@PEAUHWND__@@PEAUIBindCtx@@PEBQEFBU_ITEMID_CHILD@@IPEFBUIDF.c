/*
 * XREFs of ?s_GetExtractIcon@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180193860
 * Callers:
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173FE0 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::s_GetExtractIcon(
        struct CFSFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMID_CHILD **a4,
        unsigned int a5,
        void **a6,
        const struct _GUID *a7,
        void **a8)
{
  return CFSFolder::_CreateDefExtIcon(a1, *a4, (const struct IDFOLDER *)a6, a3, a7, a8);
}
