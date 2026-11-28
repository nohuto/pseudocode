/*
 * XREFs of ?GetValue@COplockPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804A4A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::GetValue(
        COplockPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  return PSGetValueAndPath(*((_QWORD *)this + 6), a2, a3, 0LL, 0LL, L"OplockPropStore");
}
