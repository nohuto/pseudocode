/*
 * XREFs of ??_GCSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18009F790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009ED74 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::CSettingsManager::`scalar deleting destructor'(
        char **this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::CSettingsManager::~CSettingsManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
