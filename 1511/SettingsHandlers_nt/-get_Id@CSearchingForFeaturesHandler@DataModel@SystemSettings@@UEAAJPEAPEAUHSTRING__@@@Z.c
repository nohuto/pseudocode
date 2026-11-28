/*
 * XREFs of ?get_Id@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::get_Id(
        SystemSettings::DataModel::CSearchingForFeaturesHandler *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  char *v3; // rcx

  v2 = *((_QWORD *)this + 25);
  v3 = (char *)this + 184;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(char **)v3;
  return WindowsCreateString((PCNZWCH)v3, v2, a2);
}
