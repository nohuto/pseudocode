/*
 * XREFs of ?QueryInterface@CAppListTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F6E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppListTileElement::QueryInterface(CAppListTileElement *this, const struct _GUID *a2, void **a3)
{
  int result; // eax
  __int64 v4; // r9
  char *v5; // rcx

  result = 0;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data4;
  if ( v4 )
    return DirectUI::Element::QueryInterface(this, a2, a3);
  if ( this )
    v5 = (char *)this + 376;
  else
    v5 = 0LL;
  *a3 = v5;
  return result;
}
