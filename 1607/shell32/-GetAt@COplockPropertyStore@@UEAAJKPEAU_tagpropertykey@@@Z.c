/*
 * XREFs of ?GetAt@COplockPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1804A4D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::GetAt(COplockPropertyStore *this, __int64 a2, struct _tagpropertykey *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct _tagpropertykey *))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
