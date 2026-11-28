/*
 * XREFs of TcpTcbReassemblyFreeNetBufferList @ 0x1C0097530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyFreeNetBufferList(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v5; // rbp
  __int64 *i; // rbx
  struct _MDL *v7; // rdi
  struct _MDL *Next; // rbx
  __int64 result; // rax
  int v10; // edi
  bool v11; // zf
  int v12; // edi
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx

  do
  {
    v5 = (_QWORD *)*a1;
    for ( i = (__int64 *)a1[1]; i; i = (__int64 *)*i )
    {
      v10 = *((_DWORD *)i + 10) + *((_DWORD *)i + 22) - *((_DWORD *)i + 21) - *((_DWORD *)i + 20);
      v11 = *((_DWORD *)i + 6) + v10 == 0;
      v12 = *((_DWORD *)i + 6) + v10;
      *((_DWORD *)i + 22) = 0;
      if ( !v11 )
      {
        do
        {
          v15 = i[4];
          i[4] = *(_QWORD *)v15;
          v12 -= *(_DWORD *)(v15 + 40);
          NetioFreeMdl(v15);
        }
        while ( v12 );
      }
      *((_DWORD *)i + 6) = *((_DWORD *)i + 21);
      v13 = *((_DWORD *)i + 20);
      v14 = i[4];
      *((_DWORD *)i + 10) = v13;
      i[1] = v14;
      *((_DWORD *)i + 4) = v13;
      if ( v14 && v13 > *(_DWORD *)(v14 + 40) )
        NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)i);
    }
    v7 = *(struct _MDL **)(a1[1] + 32LL);
    if ( v7 )
    {
      do
      {
        Next = v7->Next;
        ExFreePoolWithTag((char *)v7->StartVa + v7->ByteOffset, 0x42526354u);
        IoFreeMdl(v7);
        v7 = Next;
      }
      while ( Next );
    }
    LOBYTE(a2) = a3;
    result = NetioFreeNetBufferAndNetBufferList(a1, a2);
    a1 = v5;
  }
  while ( v5 );
  return result;
}
