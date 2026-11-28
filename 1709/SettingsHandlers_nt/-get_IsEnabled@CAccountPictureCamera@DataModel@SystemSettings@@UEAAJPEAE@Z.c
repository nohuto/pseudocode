/*
 * XREFs of ?get_IsEnabled@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801AB8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::get_IsEnabled(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 224) )
  {
    *((_BYTE *)this + 225) = 0;
    if ( !GetSystemMetrics(4096) )
      *((_BYTE *)this + 225) = 1;
    *((_BYTE *)this + 224) = 1;
  }
  *a2 = *((_BYTE *)this + 225);
  return 0LL;
}
