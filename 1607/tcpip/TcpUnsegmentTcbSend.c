/*
 * XREFs of TcpUnsegmentTcbSend @ 0x1C011C3A0
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C003EA70 (TcpSegmentTcbSend.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0095DD0 (NetioRestoreNetBuffer.c)
 */

struct _MDL **__fastcall TcpUnsegmentTcbSend(__int64 a1)
{
  __int64 v2; // rcx
  struct _MDL **v3; // rdi
  int v4; // eax
  struct _MDL *v5; // rdx
  struct _MDL *v6; // rcx
  struct _MDL **v7; // rdx
  struct _MDL **result; // rax
  struct _MDL *v9; // rcx

  NetioRestoreNetBuffer((PNET_BUFFER)a1);
  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v3 = *(struct _MDL ***)(v2 + 24);
  else
    v3 = (struct _MDL **)MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000010u);
  while ( 1 )
  {
    v7 = *(struct _MDL ***)(a1 + 32);
    v6 = *v7;
    if ( !*v7 )
      break;
    if ( v6 == v3[33] )
    {
      v4 = *((_DWORD *)v3 + 68);
      do
      {
        v5 = v6;
        v6 = v6->Next;
        --v4;
      }
      while ( v4 );
      v5->Next = 0LL;
      **(_QWORD **)(a1 + 32) = v6;
    }
    else
    {
      if ( !v6->Next )
        break;
      *v7 = v6->Next;
      IoFreeMdl(v6);
    }
  }
  result = *(struct _MDL ***)(a1 + 32);
  v9 = *result;
  if ( *result )
  {
    if ( (*(_DWORD *)(a1 + 92) & 4) != 0 )
      NetioFreeMdl(v9);
    else
      IoFreeMdl(v9);
    result = *(struct _MDL ***)(a1 + 32);
    *result = 0LL;
  }
  return result;
}
