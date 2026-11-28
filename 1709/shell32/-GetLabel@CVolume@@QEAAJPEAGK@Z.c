/*
 * XREFs of ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800EE274
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EDFB4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1802E47B0 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CVolume::GetLabel(CVolume *this, char *a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  unsigned int v6; // edi
  char *v8; // r8

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  v6 = 0;
  *(_WORD *)a2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v8 = (char *)*((_QWORD *)this + 29);
  if ( v8 )
    v6 = StringCchCopyW(a2, a3, v8);
  LeaveCriticalSection(v3);
  return v6;
}
