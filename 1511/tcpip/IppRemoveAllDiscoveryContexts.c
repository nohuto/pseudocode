/*
 * XREFs of IppRemoveAllDiscoveryContexts @ 0x1C01679F0
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C01674A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppUpdateDiscoveryContextHashValue @ 0x1C0167AD8 (IppUpdateDiscoveryContextHashValue.c)
 */

char __fastcall IppRemoveAllDiscoveryContexts(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v7; // r10
  _QWORD **v8; // r9
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rdx
  _QWORD v15[8]; // [rsp+28h] [rbp-40h] BYREF

  memset(v15, 0, 0x30uLL);
  v15[5] = 0LL;
  v15[1] = a3;
  IppUpdateDiscoveryContextHashValue(&v15[1]);
  v8 = (_QWORD **)(a1 + 16LL * (LODWORD(v15[5]) % 7));
  v9 = *v8;
  while ( v9 != v8 )
  {
    v10 = v9;
    v9 = (_QWORD *)*v9;
    if ( v10[2] == a3 )
    {
      v7 = 1;
      if ( *((_BYTE *)v10 + 40) )
      {
        v11 = *v10;
        v12 = (_QWORD *)v10[1];
        if ( *(_QWORD **)(*v10 + 8LL) != v10 || (_QWORD *)*v12 != v10 )
          __fastfail(3u);
        *v12 = v11;
        *(_QWORD *)(v11 + 8) = v12;
        *((_BYTE *)v10 + 40) = 0;
      }
      v13 = *(_QWORD **)(a4 + 8);
      *v10 = a4;
      v10[1] = v13;
      if ( *v13 != a4 )
        __fastfail(3u);
      *v13 = v10;
      *(_QWORD *)(a4 + 8) = v10;
    }
  }
  return v7;
}
