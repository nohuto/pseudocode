/*
 * XREFs of IppProcessHeaderIncludeHeader @ 0x1C015FBC0
 * Callers:
 *     IppProcessRawData @ 0x1C0073290 (IppProcessRawData.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A8EC0 (IppCopyNetBufferListInfo.c)
 *     IppGetCompartment @ 0x1C00BA2FC (IppGetCompartment.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015EAC8 (IppFindOrSpoofLocalAddressForRawSend.c)
 */

__int64 __fastcall IppProcessHeaderIncludeHeader(int *a1, __int64 a2, __int64 a3)
{
  int *Compartment; // rax
  int *v7; // r15
  int v9; // ebx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // r8
  __int64 v16; // r8
  char v17; // [rsp+58h] [rbp+10h] BYREF

  NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 44));
  Compartment = (int *)IppGetCompartment((__int64)a1, a2 + 168);
  v7 = Compartment;
  if ( !Compartment )
    return 3221226011LL;
  v9 = IppFindOrSpoofLocalAddressForRawSend((__int64)a1, Compartment, a2 + 128, *(IN6_ADDR **)(a2 + 160), a3);
  if ( v9 >= 0 )
  {
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 208);
    *(_QWORD *)(a2 + 128) = *(_QWORD *)(a3 + 216);
    if ( (*(_BYTE *)(a3 + 177) & 8) != 0 )
    {
      v10 = *(unsigned __int16 *)(a2 + 56);
      if ( (unsigned __int16)v10 <= 0x29u )
      {
        v11 = 0x20000000050LL;
        if ( _bittest64(&v11, v10) )
        {
LABEL_14:
          v9 = -1073741285;
          goto LABEL_20;
        }
      }
      v12 = 0;
      if ( a1 == &Ipv4Global )
      {
        if ( (_WORD)v10 == 17 )
        {
          v12 = 8;
        }
        else
        {
          if ( (_WORD)v10 != 1 )
            goto LABEL_13;
          v12 = 4;
        }
        NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v12);
      }
LABEL_13:
      v13 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
      v14 = v13;
      if ( v13 )
      {
        if ( v12 )
        {
          v9 = NetioRetreatNetBufferList(v13, v12, *(unsigned int *)(a3 + 44));
          if ( v9 < 0 )
          {
            NetioDereferenceNetBufferList(v14, 0LL, v15);
            goto LABEL_20;
          }
          NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v12, 0LL);
          RtlCopyMdlToMdl(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 8LL),
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL),
            *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL),
            *(unsigned int *)(*(_QWORD *)(v14 + 8) + 16LL),
            v12,
            &v17);
        }
        IppCopyNetBufferListInfo(v14, *(_QWORD *)(a3 + 8));
        NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), 0LL, v16);
        *(_QWORD *)(a3 + 8) = v14;
        goto LABEL_20;
      }
      goto LABEL_14;
    }
  }
LABEL_20:
  IppDereferenceCompartment(v7);
  return (unsigned int)v9;
}
