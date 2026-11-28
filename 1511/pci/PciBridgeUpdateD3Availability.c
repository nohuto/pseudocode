/*
 * XREFs of PciBridgeUpdateD3Availability @ 0x1C0001BCC
 * Callers:
 *     PciDevice_Remove @ 0x1C0011470 (PciDevice_Remove.c)
 *     PciProcessBus @ 0x1C002C768 (PciProcessBus.c)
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
  _LIST_ENTRY *i; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *Flink; // rdx
  int v10; // ecx
  char v11; // r8
  char v12; // r9
  unsigned int v13; // ecx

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
      Blink = i[89].Blink;
      if ( ((unsigned __int64)Blink & 0x20000) != 0 )
        v4 = 1;
      v5 = ((unsigned int)Blink & 0x40000) != 0LL ? v5 : 0;
      if ( BYTE4(i[2].Blink) == 1 && ((__int64)i[90].Flink & 1) != 0 )
        v6 = 1;
    }
    KeSetEvent(*a1 + 5, 0, 0);
    KeLeaveCriticalRegion();
    Flink = (*a1)[9].Header.WaitListHead.Blink[4].Flink;
    v10 = (int)Flink[90].Flink;
    v11 = v10 & 1;
    LOBYTE(v2) = v5 != 0 ? v4 : 0;
    v12 = (char)v2;
    if ( v6 )
      v12 = 1;
    v13 = v12 ? v10 | 1 : v10 & 0xFFFFFFFE;
    LODWORD(Flink[90].Flink) = v13;
    if ( v12 )
    {
      if ( v11 )
        return (char)v2;
    }
    else if ( !v11 )
    {
      return (char)v2;
    }
    v2 = Flink[5].Flink;
    a1 = (struct _KEVENT **)v2[6].Flink;
  }
  while ( a1 );
  return (char)v2;
}
