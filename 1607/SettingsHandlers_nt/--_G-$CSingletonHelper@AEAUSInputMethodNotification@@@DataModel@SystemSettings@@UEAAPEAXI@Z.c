/*
 * XREFs of ??_G?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18013A400 (--1-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::~CSingletonHelper<SInputMethodNotification &>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
