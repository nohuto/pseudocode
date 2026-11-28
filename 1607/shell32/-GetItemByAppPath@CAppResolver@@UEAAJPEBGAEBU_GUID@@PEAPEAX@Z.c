/*
 * XREFs of ?GetItemByAppPath@CAppResolver@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805684A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x18056940C (-_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAppResolver::GetItemByAppPath(
        CAppResolver *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CAppResolver::_GetItemByAppPath((CAppResolver *)((char *)this - 24), a2, 0, a3, a4);
}
