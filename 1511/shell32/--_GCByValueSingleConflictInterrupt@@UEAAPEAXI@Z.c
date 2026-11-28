/*
 * XREFs of ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x1803D8F24
 * Callers:
 *     ??_ECByValueSingleConflictInterrupt@@WCA@EAAPEAXI@Z @ 0x18017EAB0 (--_ECByValueSingleConflictInterrupt@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803D8D3C (--1CByValueOperationInterrupt@@UEAA@XZ.c)
 */

CByValueSingleConflictInterrupt *__fastcall CByValueSingleConflictInterrupt::`scalar deleting destructor'(
        CByValueSingleConflictInterrupt *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  CoTaskMemFree(v5);
  *((_DWORD *)this + 27) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
