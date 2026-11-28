/*
 * XREFs of ??_GCWakeFlow@@UEAAPEAXI@Z @ 0x18048A840
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LPVOID *__fastcall CWakeFlow::`scalar deleting destructor'(LPVOID *this, char a2)
{
  LPVOID v4; // rsi

  CoTaskMemFree(this[7]);
  v4 = this[5];
  if ( v4 )
  {
    this[5] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
