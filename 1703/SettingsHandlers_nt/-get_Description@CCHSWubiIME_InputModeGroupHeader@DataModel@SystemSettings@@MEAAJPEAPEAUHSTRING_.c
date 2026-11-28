/*
 * XREFs of ?get_Description@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180161590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader::get_Description(
        SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader *this,
        HSTRING *a2,
        HSTRING *a3)
{
  __int64 v3; // rax
  wchar_t *v4; // rcx

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 31);
  v4 = L"SystemSettings_Language_CHSWubiIME_InputModeGroupHeaderMixedDescription";
  if ( !*(_BYTE *)(v3 + 75) )
    v4 = L"SystemSettings_Language_CHSWubiIME_InputModeGroupHeaderUnmixedDescription";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v4, a2, a3);
}
