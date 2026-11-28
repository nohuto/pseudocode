/*
 * XREFs of ?Initialize@CQuerySourceForHKCR@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800DE544
 * Callers:
 *     HashAssociationForVersion @ 0x1800E10FC (HashAssociationForVersion.c)
 *     HashAssociationWin10 @ 0x18052B424 (HashAssociationWin10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuerySourceForHKCR::Initialize(CQuerySourceForHKCR *this, HKEY a2, const unsigned __int16 *a3)
{
  return QuerySourceCreateFromKey(0xFFFFFFFF80000000uLL, a3, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, this);
}
