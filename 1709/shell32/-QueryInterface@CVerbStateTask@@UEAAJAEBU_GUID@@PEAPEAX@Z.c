/*
 * XREFs of ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014050
 * Callers:
 *     CVerbStateTask_CreateInstance @ 0x180013CE0 (CVerbStateTask_CreateInstance.c)
 *     ?QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801149F0 (-QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114A00 (-QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114A10 (-QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114A20 (-QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114A30 (-QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CVerbStateTask::QueryInterface(CVerbStateTask *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E7628, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
