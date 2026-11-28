/*
 * XREFs of ??_ECExtendedChangeNotificationSingleton@@UEAAPEAXI@Z @ 0x180222FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtendedChangeNotificationSingleton@@UEAA@XZ @ 0x18001587C (--1CExtendedChangeNotificationSingleton@@UEAA@XZ.c)
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::`vector deleting destructor'(
        CExtendedChangeNotificationSingleton *this,
        char a2)
{
  CExtendedChangeNotificationSingleton::~CExtendedChangeNotificationSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
