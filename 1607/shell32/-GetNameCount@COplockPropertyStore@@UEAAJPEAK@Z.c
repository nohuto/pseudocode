/*
 * XREFs of ?GetNameCount@COplockPropertyStore@@UEAAJPEAK@Z @ 0x1804A4950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::GetNameCount(COplockPropertyStore *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6), a2);
}
