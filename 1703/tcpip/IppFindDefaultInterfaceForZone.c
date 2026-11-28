/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C0094C04
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C00947C8 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 */

unsigned int *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  unsigned int **v3; // r15
  unsigned int *v4; // r12
  unsigned int *v5; // rsi
  unsigned int *i; // r14
  unsigned int *v8; // rdi
  int v10; // edx
  int v11; // eax
  int v12; // r9d
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d

  v3 = (unsigned int **)(a1 + 160);
  v4 = 0LL;
  v5 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  for ( i = *v3; i != (unsigned int *)v3; i = *(unsigned int **)i )
  {
    v8 = i - 42;
    if ( *(i - 34) && *(_DWORD *)(*((_QWORD *)v8 + 5) + 20LL) != 24 )
    {
      if ( (a2 & 0xFFFFFFF) != 0 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(i - 42, a2 >> 28);
        if ( v14 != InterfaceScopeZoneInline )
          continue;
      }
      else if ( v4 )
      {
        IppGetInterfaceScopeZoneInline(i - 42, a2 >> 28);
        v11 = IppGetInterfaceScopeZoneInline(v4, v10);
        if ( v12 != v11 )
        {
          IppDereferenceInterface(v5);
          v5 = 0LL;
          break;
        }
      }
      else
      {
        v4 = i - 42;
      }
      if ( v5 )
      {
        if ( v8[102] >= v5[102] )
          continue;
        IppDereferenceInterface(v5);
      }
      _InterlockedIncrement((volatile signed __int32 *)v8 + 36);
      v5 = i - 42;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  return v5;
}
