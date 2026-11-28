/*
 * XREFs of ?GetBitfieldToPersist@PositionerPriority@@UEAAKXZ @ 0x18004BF00
 * Callers:
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18004ADA8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PositionerPriority::GetBitfieldToPersist(PositionerPriority *this)
{
  _RTL_SRWLOCK *v1; // rbx
  unsigned int v3; // edi
  unsigned __int64 i; // rcx

  v1 = (_RTL_SRWLOCK *)&this->gap10;
  AcquireSRWLockShared((PSRWLOCK)&this->gap10);
  v3 = 0;
  for ( i = 0LL; i < 7; ++i )
  {
    if ( *(&this->gap18 + i) )
      v3 |= 1 << i;
  }
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return v3;
}
