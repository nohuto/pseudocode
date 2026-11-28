/*
 * XREFs of ?QueryInterface@CAppListTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E98A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::QueryInterface(CAppListTileElement *this, const _GUID *riid, void **ppv)
{
  unsigned int v3; // r9d
  __int64 v4; // rax

  v3 = 0;
  *ppv = 0LL;
  v4 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1 )
    v4 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data4;
  if ( v4 )
    return (unsigned int)DirectUI::Element::QueryInterface(this, riid, ppv);
  else
    *ppv = (void *)((unsigned __int64)&this->IBaseTileElement & -(__int64)(this != 0LL));
  return v3;
}
