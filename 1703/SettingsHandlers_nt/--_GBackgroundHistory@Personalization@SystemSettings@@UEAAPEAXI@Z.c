/*
 * XREFs of ??_GBackgroundHistory@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180174A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x180174904 (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Personalization::BackgroundHistory::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundHistory::~BackgroundHistory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
