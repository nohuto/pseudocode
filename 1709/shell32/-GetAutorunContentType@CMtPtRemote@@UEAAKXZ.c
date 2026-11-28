/*
 * XREFs of ?GetAutorunContentType@CMtPtRemote@@UEAAKXZ @ 0x18040A760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtRemote::GetAutorunContentType(CMtPtRemote *this)
{
  return *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) != 0;
}
