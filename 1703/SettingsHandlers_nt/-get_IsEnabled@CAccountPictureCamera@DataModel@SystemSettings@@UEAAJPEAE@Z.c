/*
 * XREFs of ?get_IsEnabled@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801DA360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::get_IsEnabled(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 208) )
  {
    *((_BYTE *)this + 209) = 0;
    if ( !GetSystemMetrics(4096) )
      *((_BYTE *)this + 209) = 1;
    *((_BYTE *)this + 208) = 1;
  }
  *a2 = *((_BYTE *)this + 209);
  return 0LL;
}
