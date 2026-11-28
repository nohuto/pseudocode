/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C007B510
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 */

unsigned int *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  unsigned int **v3; // r14
  unsigned int *v4; // r15
  unsigned int *v5; // rdi
  unsigned int *v6; // rsi
  unsigned int v7; // r8d
  unsigned int *v8; // rbx
  int v9; // r10d
  int v10; // eax
  int v11; // r10d
  int v13; // edx
  int InterfaceScopeZoneInline; // eax
  int v15; // r9d

  v3 = (unsigned int **)(a1 + 144);
  v4 = 0LL;
  v5 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 128));
  v6 = *v3;
  if ( *v3 != (unsigned int *)v3 )
  {
    v7 = a2;
    do
    {
      v8 = v6 - 42;
      if ( *(v6 - 34) && *(_DWORD *)(*((_QWORD *)v8 + 5) + 20LL) != 24 )
      {
        v9 = v7 & 0xFFFFFFF;
        if ( (v7 & 0xFFFFFFF) == 0 )
        {
          if ( v4 )
          {
            IppGetInterfaceScopeZoneInline(v6 - 42, v7 >> 28);
            InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v4, v13);
            if ( v15 != InterfaceScopeZoneInline )
            {
              IppDereferenceInterface(v5);
              v5 = 0LL;
              break;
            }
          }
          else
          {
            v4 = v6 - 42;
          }
        }
        if ( !v9 || (v10 = IppGetInterfaceScopeZoneInline(v6 - 42, v7 >> 28), v11 == v10) )
        {
          if ( v5 )
          {
            if ( v8[100] >= v5[100] )
              goto LABEL_10;
            IppDereferenceInterface(v5);
          }
          _InterlockedIncrement((volatile signed __int32 *)v8 + 36);
          v7 = a2;
          v5 = v6 - 42;
        }
      }
LABEL_10:
      v6 = *(unsigned int **)v6;
    }
    while ( v6 != (unsigned int *)v3 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  return v5;
}
