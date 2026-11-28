/*
 * XREFs of PciBridgeUpdateD3Availability @ 0x1C000683C
 * Callers:
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 *     PciProcessBus @ 0x1C0040A7C (PciProcessBus.c)
 * Callees:
 *     <none>
 */

char __fastcall PciBridgeUpdateD3Availability(struct _KEVENT **a1)
{
  _LIST_ENTRY *v2; // rax
  struct _KEVENT *v3; // rbx
  char v4; // si
  char v5; // bp
  char v6; // bl
  _LIST_ENTRY *i; // rcx
  _LIST_ENTRY *Flink; // rdx
  int Blink; // ecx
  char v10; // r8
  char v11; // r9
  unsigned int v12; // ecx

  do
  {
    LODWORD(v2) = *((_DWORD *)a1 + 166);
    if ( ((unsigned __int8)v2 & 0x40) == 0 )
      break;
    v3 = *a1 + 5;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v3, Executive, 0, 0, 0LL);
    v4 = 0;
    v5 = 1;
    v6 = 0;
    for ( i = (*a1)[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
    {
      if ( ((__int64)i[90].Flink & 0x20000) != 0 )
        v4 = 1;
      v5 = ((__int64)i[90].Flink & 0x40000) != 0 ? v5 : 0;
      if ( BYTE4(i[2].Blink) == 1 && ((__int64)i[90].Blink & 1) != 0 )
        v6 = 1;
    }
    KeSetEvent(*a1 + 5, 0, 0);
    KeLeaveCriticalRegion();
    Flink = (*a1)[9].Header.WaitListHead.Blink[4].Flink;
    Blink = (int)Flink[90].Blink;
    v10 = Blink & 1;
    LOBYTE(v2) = v5 != 0 ? v4 : 0;
    v11 = (char)v2;
    if ( v6 )
      v11 = 1;
    v12 = v11 ? Blink | 1 : Blink & 0xFFFFFFFE;
    LODWORD(Flink[90].Blink) = v12;
    if ( v11 )
    {
      if ( v10 )
        return (char)v2;
    }
    else if ( !v10 )
    {
      return (char)v2;
    }
    v2 = Flink[5].Flink;
    a1 = (struct _KEVENT **)v2[6].Flink;
  }
  while ( a1 );
  return (char)v2;
}
