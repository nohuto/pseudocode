/*
 * XREFs of ??1CDataLayerBase@@UEAA@XZ @ 0x1800134BC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_Datalayer__ @ 0x180046000 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_Datalayer__.c)
 *     ??_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9C20 (--_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECDataLayerBase@@UEAAPEAXI@Z @ 0x1801B9C60 (--_ECDataLayerBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataLayerBase::~CDataLayerBase(CDataLayerBase *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &CDataLayerBase::`vftable';
  v2 = (HMODULE)*((_QWORD *)this + 60);
  if ( v2 )
  {
    FreeLibrary(v2);
    *((_QWORD *)this + 60) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 488));
}
