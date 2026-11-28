/*
 * XREFs of IppReassemblyNetBufferListsComplete @ 0x1C00B5B40
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x1C02214D0 (IPSecDestroyInboundPacketContext.c)
 */

void __fastcall IppReassemblyNetBufferListsComplete(_QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // r14
  _QWORD *v3; // rdi
  __int64 *i; // rbx
  int v5; // ebp
  bool v6; // zf
  int v7; // ebp
  __int64 v8; // rcx
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  _SLIST_ENTRY *v12; // rcx
  _QWORD *v13; // rbx
  void *v14; // rcx
  _QWORD *v15; // rbx
  void *v16; // rcx
  void *v17; // rcx

  if ( a1 )
  {
    v1 = a1;
    v2 = a1;
    do
    {
      v1 = (_QWORD *)*v1;
      v3 = (_QWORD *)v2[11];
      for ( i = (__int64 *)v2[1]; i; i = (__int64 *)*i )
      {
        v5 = *((_DWORD *)i + 10) + *((_DWORD *)i + 22) - *((_DWORD *)i + 20) - *((_DWORD *)i + 21);
        v6 = *((_DWORD *)i + 6) + v5 == 0;
        v7 = *((_DWORD *)i + 6) + v5;
        *((_DWORD *)i + 22) = 0;
        if ( !v6 )
        {
          do
          {
            v8 = i[4];
            i[4] = *(_QWORD *)v8;
            v7 -= *(_DWORD *)(v8 + 40);
            NetioFreeMdl(v8);
          }
          while ( v7 );
        }
        *((_DWORD *)i + 6) = *((_DWORD *)i + 21);
        v9 = *((_DWORD *)i + 20);
        v10 = i[4];
        *((_DWORD *)i + 10) = v9;
        i[1] = v10;
        *((_DWORD *)i + 4) = v9;
        if ( v10 )
        {
          if ( v9 > *(_DWORD *)(v10 + 40) )
            NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)i);
        }
      }
      v11 = v3[26];
      if ( v11 )
      {
        WfpFreeReassemblyContext(v11);
        v3[26] = 0LL;
      }
      v12 = (_SLIST_ENTRY *)v3[24];
      if ( v12 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v12 )
        IPSecDestroyInboundPacketContext(v12);
      v3[24] = 0LL;
      v13 = (_QWORD *)v3[14];
      while ( v13 )
      {
        v14 = v13;
        v13 = (_QWORD *)*v13;
        ExFreePoolWithTag(v14, 0);
      }
      v15 = (_QWORD *)v3[16];
      while ( v15 )
      {
        v17 = v15;
        v15 = (_QWORD *)*v15;
        ExFreePoolWithTag(v17, 0);
      }
      v16 = (void *)v3[12];
      if ( v16 )
        ExFreePoolWithTag(v16, 0);
      ExFreePoolWithTag(v3, 0);
      NetioFreeNetBufferAndNetBufferList(v2, 0LL);
      v2 = v1;
    }
    while ( v1 );
  }
}
