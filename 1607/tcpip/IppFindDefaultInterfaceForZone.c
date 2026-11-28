/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C00A3BC0
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C00A3964 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 */

unsigned int *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  unsigned int **v3; // r14
  unsigned int *v4; // r15
  unsigned int *v5; // rdi
  unsigned int *v6; // rsi
  unsigned int v7; // r9d
  unsigned int *v8; // rbx
  int v10; // r11d
  int v11; // eax
  int v12; // r11d
  int v13; // edx
  int InterfaceScopeZoneInline; // eax
  int v15; // r10d

  v3 = (unsigned int **)(a1 + 160);
  v4 = 0LL;
  v5 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  v6 = *v3;
  if ( *v3 != (unsigned int *)v3 )
  {
    v7 = a2;
    do
    {
      v8 = v6 - 42;
      if ( *(v6 - 34) && *(_DWORD *)(*((_QWORD *)v8 + 5) + 20LL) != 24 )
      {
        v10 = v7 & 0xFFFFFFF;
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
        if ( !v10 || (v11 = IppGetInterfaceScopeZoneInline(v6 - 42, v7 >> 28), v12 == v11) )
        {
          if ( v5 )
          {
            if ( v8[102] >= v5[102] )
              goto LABEL_5;
            IppDereferenceInterface(v5);
          }
          _InterlockedIncrement((volatile signed __int32 *)v8 + 36);
          v7 = a2;
          v5 = v6 - 42;
        }
      }
LABEL_5:
      v6 = *(unsigned int **)v6;
    }
    while ( v6 != (unsigned int *)v3 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  return v5;
}
