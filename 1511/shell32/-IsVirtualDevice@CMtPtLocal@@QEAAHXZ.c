/*
 * XREFs of ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x18037BA10
 * Callers:
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x18037B750 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x18037BBB0 (-SHIsVirtualDevice@@YAHPEAX@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x18037CA54 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsVirtualDevice(CMtPtLocal *this)
{
  unsigned int v2; // edi
  void *HandleWithAccessAndShareMode; // rax
  void *v4; // rbx

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 560LL))(this) )
    {
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
      v4 = HandleWithAccessAndShareMode;
      if ( HandleWithAccessAndShareMode != (void *)-1LL )
      {
        v2 = SHIsVirtualDevice(HandleWithAccessAndShareMode);
        CloseHandle(v4);
      }
    }
  }
  return v2;
}
