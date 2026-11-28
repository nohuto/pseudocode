/*
 * XREFs of ?IsFrameComponentAvailable@CFilePickerController@@UEAAJAEBU_GUID@@PEAH@Z @ 0x18037C8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::IsFrameComponentAvailable(
        CFilePickerController *this,
        const _GUID *clsidComponent,
        int *componentAvailable)
{
  int v4; // r9d
  unsigned int v5; // r10d
  PICKER_TYPE type; // r11d
  const PickerRestriction *v7; // rax
  bool v8; // zf
  _GUID *classIds; // rax
  _GUID *v10; // rdx
  __int64 v11; // rcx

  *componentAvailable = 1;
  v4 = -1;
  v5 = 0;
  type = this->_pParams->type;
  v7 = c_pickerRestrictionsByType;
  do
  {
    v8 = v7->type == type;
    ++v7;
    if ( v8 )
      v4 = v5;
    ++v5;
  }
  while ( v5 < 3 );
  if ( (this->m_isRestrictedPicker || type == PICKER_TYPE_FILE_UPDATE) && v4 != -1 )
  {
    classIds = c_pickerRestrictionsByType[v4].classIds;
    v10 = classIds + 2;
    while ( classIds != v10 )
    {
      v11 = *(_QWORD *)&classIds->Data1 - *(_QWORD *)&clsidComponent->Data1;
      if ( *(_QWORD *)&classIds->Data1 == *(_QWORD *)&clsidComponent->Data1 )
        v11 = *(_QWORD *)classIds->Data4 - *(_QWORD *)clsidComponent->Data4;
      if ( !v11 )
      {
        *componentAvailable = 0;
        return 0LL;
      }
      ++classIds;
    }
  }
  return 0LL;
}
