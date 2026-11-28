/*
 * XREFs of IppFreeCloneNetBufferListWithTrailer @ 0x1C016E320
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C00923D0 (NetioRestoreNetBuffer.c)
 */

void __fastcall IppFreeCloneNetBufferListWithTrailer(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rbp
  struct _NET_BUFFER *Alignment; // rbx
  struct _NET_BUFFER *i; // rsi
  PMDL *p_MdlChain; // r14
  _QWORD *j; // rax
  PMDL v10; // rcx

  if ( a1 )
  {
    v4 = a1;
    v5 = a1;
    do
    {
      v4 = (_QWORD *)*v4;
      Alignment = (struct _NET_BUFFER *)v5[11];
      for ( i = (struct _NET_BUFFER *)v5[1]; i != Alignment; i = (struct _NET_BUFFER *)i->Link.Alignment )
      {
        NetioRestoreNetBuffer(i);
        p_MdlChain = &i->MdlChain;
        for ( j = &i->MdlChain->Next; *j; j = (_QWORD *)*j )
          p_MdlChain = (PMDL *)j;
        v10 = *p_MdlChain;
        i->DataLength -= (*p_MdlChain)->ByteCount;
        NetioFreeMdl(v10);
        *p_MdlChain = 0LL;
      }
      while ( Alignment )
      {
        NetioRestoreNetBuffer(Alignment);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      LOBYTE(a2) = a3;
      NetioFreeCloneNetBufferList(v5, a2);
      v5 = v4;
    }
    while ( v4 );
  }
}
