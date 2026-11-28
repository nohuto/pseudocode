/*
 * XREFs of IppRemoveAllDiscoveryContexts @ 0x1C0179E8C
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0179870 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppUpdateDiscoveryContextHashValue @ 0x1C0179FB0 (IppUpdateDiscoveryContextHashValue.c)
 */

char __fastcall IppRemoveAllDiscoveryContexts(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v7; // r10
  char v8; // r11
  _QWORD **v9; // r9
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r8
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  _QWORD v16[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v16, 0, 0x38uLL);
  v16[2] = a3;
  v16[6] = 0LL;
  IppUpdateDiscoveryContextHashValue(&v16[2]);
  v9 = (_QWORD **)(a1 + 16LL * (LODWORD(v16[6]) % 7));
  v10 = *v9;
  while ( v10 != v9 )
  {
    v11 = v10;
    v10 = (_QWORD *)*v10;
    if ( v11[2] == a3 )
    {
      v7 = 1;
      if ( *((_BYTE *)v11 + 40) != v8 )
      {
        v12 = *v11;
        v13 = (_QWORD *)v11[1];
        if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v13 != v11 )
          __fastfail(3u);
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        *((_BYTE *)v11 + 40) = v8;
      }
      v14 = *(_QWORD **)(a4 + 8);
      if ( *v14 != a4 )
        __fastfail(3u);
      *v11 = a4;
      v11[1] = v14;
      *v14 = v11;
      *(_QWORD *)(a4 + 8) = v11;
    }
  }
  return v7;
}
