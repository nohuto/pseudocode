/*
 * XREFs of ??1CExtendedChangeNotificationSingleton@@UEAA@XZ @ 0x18001587C
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__ @ 0x180047A20 (_dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__.c)
 *     ??_ECExtendedChangeNotificationSingleton@@UEAAPEAXI@Z @ 0x180222FC0 (--_ECExtendedChangeNotificationSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExtendedChangeNotificationSingleton::~CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  *(_QWORD *)this = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *((_QWORD *)this + 21) = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>(this);
}
