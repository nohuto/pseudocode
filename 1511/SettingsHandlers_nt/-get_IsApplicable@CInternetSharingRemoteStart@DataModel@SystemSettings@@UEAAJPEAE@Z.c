/*
 * XREFs of ?get_IsApplicable@CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingRemoteStart::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingRemoteStart *this,
        bool *a2)
{
  bool v2; // al

  v2 = 0;
  if ( BYTE5(qword_1803A14DC) )
    v2 = (_BYTE)word_1803A14B8 == 0;
  *a2 = v2;
  return 0LL;
}
