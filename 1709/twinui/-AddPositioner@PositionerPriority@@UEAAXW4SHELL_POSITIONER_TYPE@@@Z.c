/*
 * XREFs of ?AddPositioner@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@@Z @ 0x1803E34B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PositionerPriority::AddPositioner(PositionerPriority *this, SHELL_POSITIONER_TYPE positionerType)
{
  _RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rsi
  SHELL_POSITIONER_TYPE *v5; // r9
  unsigned int v6; // r8d
  SHELL_POSITIONER_TYPE *v7; // rax
  unsigned int i; // ecx
  __int64 v9; // rax

  v2 = (_RTL_SRWLOCK *)&this->gap18;
  v3 = positionerType;
  AcquireSRWLockExclusive((PSRWLOCK)&this->gap18);
  v5 = g_exclusivePositioners;
  v6 = 0;
  v7 = g_exclusivePositioners;
  while ( *v7 != (_DWORD)v3 )
  {
    ++v6;
    ++v7;
    if ( v6 >= 2 )
      goto LABEL_7;
  }
  for ( i = 0; i < 2; ++i )
  {
    v9 = *(int *)v5++;
    *((_BYTE *)&this->marshaller_.ptr_ + v9) = 0;
  }
LABEL_7:
  *((_BYTE *)&this->marshaller_.ptr_ + v3) = 1;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
