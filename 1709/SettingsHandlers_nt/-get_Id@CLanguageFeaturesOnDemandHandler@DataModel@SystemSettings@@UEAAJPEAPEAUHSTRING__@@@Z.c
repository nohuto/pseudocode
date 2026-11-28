/*
 * XREFs of ?get_Id@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013E270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::get_Id(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  char *v3; // rcx

  v2 = *((_QWORD *)this + 36);
  v3 = (char *)this + 272;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(char **)v3;
  return WindowsCreateString((PCNZWCH)v3, v2, a2);
}
