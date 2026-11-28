/*
 * XREFs of IppProcessHeaderIncludeHeader @ 0x1C016F290
 * Callers:
 *     IppProcessRawData @ 0x1C0098BE4 (IppProcessRawData.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppCopyNetBufferListInfo @ 0x1C009E97C (IppCopyNetBufferListInfo.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C016E1A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetCompartment @ 0x1C0178E30 (IppGetCompartment.c)
 */

__int64 __fastcall IppProcessHeaderIncludeHeader(int *a1, __int64 a2, __int64 a3)
{
  __int64 Compartment; // rax
  void *v7; // r15
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // rax
  __int64 v16; // rbp
  char v17; // [rsp+58h] [rbp+10h] BYREF

  NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 44));
  Compartment = IppGetCompartment(a1, a2 + 168);
  v7 = (void *)Compartment;
  if ( !Compartment )
    return 3221226011LL;
  v9 = IppFindOrSpoofLocalAddressForRawSend((__int64)a1, Compartment, a2 + 128, *(int **)(a2 + 160), a3);
  if ( v9 >= 0 )
  {
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 208);
    *(_QWORD *)(a2 + 128) = *(_QWORD *)(a3 + 216);
    if ( (*(_BYTE *)(a3 + 177) & 8) != 0 )
    {
      v12 = *(unsigned __int16 *)(a2 + 56);
      if ( (unsigned __int16)v12 <= 0x29u )
      {
        v13 = 0x20000000050LL;
        if ( _bittest64(&v13, v12) )
        {
LABEL_14:
          v9 = -1073741285;
          goto LABEL_20;
        }
      }
      v14 = 0;
      if ( a1 == &Ipv4Global )
      {
        if ( (_WORD)v12 == 17 )
        {
          v14 = 8;
        }
        else
        {
          if ( (_WORD)v12 != 1 )
            goto LABEL_13;
          v14 = 4;
        }
        NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v14);
      }
LABEL_13:
      v15 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a3 + 8), 0LL, v10, v11);
      v16 = v15;
      if ( v15 )
      {
        if ( v14 )
        {
          v9 = NetioRetreatNetBufferList(v15, v14, *(unsigned int *)(a3 + 44));
          if ( v9 < 0 )
          {
            NetioDereferenceNetBufferList(v16, 0LL);
            goto LABEL_20;
          }
          NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v14, 0LL);
          RtlCopyMdlToMdl(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 8LL),
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL),
            *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL),
            *(unsigned int *)(*(_QWORD *)(v16 + 8) + 16LL),
            v14,
            &v17);
        }
        IppCopyNetBufferListInfo(v16, *(_QWORD *)(a3 + 8));
        NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
        *(_QWORD *)(a3 + 8) = v16;
        goto LABEL_20;
      }
      goto LABEL_14;
    }
  }
LABEL_20:
  IppDereferenceCompartment(v7);
  return (unsigned int)v9;
}
