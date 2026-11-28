/*
 * XREFs of ?s_GetAssoc@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042CB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::s_GetAssoc(
        enum _PROGRESS_INVOKE_SETTING *a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMID_CHILD **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        const struct _GUID *a7,
        void **a8)
{
  return CFSFolder::_GetAssoc(a1, *a4, a6, 0, (__int64)a7, (__int64)a8);
}
