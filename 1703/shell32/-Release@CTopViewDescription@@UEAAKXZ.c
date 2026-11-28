/*
 * XREFs of ?Release@CTopViewDescription@@UEAAKXZ @ 0x1800994B0
 * Callers:
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x180099BA0 (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     ?Release@CTopViewDescription@@W7EAAKXZ @ 0x180113880 (-Release@CTopViewDescription@@W7EAAKXZ.c)
 *     ?Release@CTopViewDescription@@WBA@EAAKXZ @ 0x180113890 (-Release@CTopViewDescription@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x1801DDA6C (--_GCTopViewDescription@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewDescription::Release(CTopViewDescription *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
    CTopViewDescription::`scalar deleting destructor'(this, a2);
  return v2;
}
