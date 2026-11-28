/*
 * XREFs of ?GetValue@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180151400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_FromBackgroundImage::GetValue(
        SystemSettings::Personalization::ColorSetting_FromBackgroundImage *this,
        struct IInspectable **a2)
{
  return SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 54), a2);
}
