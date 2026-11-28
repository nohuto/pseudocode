/*
 * XREFs of ??_GPM_DRIVE@@UEAAPEAXI@Z @ 0x1C00239C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1C0003F1C (--1SC_DRIVE@@UEAA@XZ.c)
 *     ??3SC_ENV_ALLOCATOR@@SAXPEAX@Z @ 0x1C000DC28 (--3SC_ENV_ALLOCATOR@@SAXPEAX@Z.c)
 */

PM_DRIVE *__fastcall PM_DRIVE::`scalar deleting destructor'(PM_DRIVE *this, char a2)
{
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE(this);
  if ( (a2 & 1) != 0 )
    SC_ENV_ALLOCATOR::operator delete(this);
  return this;
}
