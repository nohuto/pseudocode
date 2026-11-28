/*
 * XREFs of IppLoopbackIndicatePackets @ 0x1C0051990
 * Callers:
 *     IppLoopbackTransmitCalloutRoutine @ 0x1C0051FD0 (IppLoopbackTransmitCalloutRoutine.c)
 *     IppLoopbackTransmit @ 0x1C00BC8CC (IppLoopbackTransmit.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C004AD00 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0051510 (IppPrevalidateLoopbackReceive.c)
 *     IppIsGenericListEmpty @ 0x1C008DA14 (IppIsGenericListEmpty.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C008EFE4 (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C015D484 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppIpsProviderIndicationNeeded @ 0x1C016D244 (IppIpsProviderIndicationNeeded.c)
 */

__int64 __fastcall IppLoopbackIndicatePackets(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD *v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r14
  _QWORD *v14; // rbx
  _QWORD **v15; // rax
  __int64 v16; // rdx
  int v17; // ecx
  struct _NET_BUFFER *v18; // rcx
  ULONG v19; // eax
  ULONG CurrentMdlOffset; // edx
  __int64 v21; // rax
  struct _NET_BUFFER *v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 result; // rax
  __int64 *v29; // rdi
  _QWORD *v30; // rcx
  __int64 *v31; // rax
  _QWORD *v32; // rbx
  __int64 v33; // rdx
  _QWORD *v34; // [rsp+20h] [rbp-40h] BYREF
  _QWORD **v35; // [rsp+28h] [rbp-38h]
  _QWORD *v36; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v37; // [rsp+38h] [rbp-28h]
  _QWORD *v38; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v39; // [rsp+48h] [rbp-18h]
  _QWORD v40[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v41; // [rsp+80h] [rbp+20h] BYREF

  v34 = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  v39 = &v38;
  v35 = &v34;
  v37 = &v36;
  if ( !(unsigned __int8)IppIpsProviderIndicationNeeded(a1 + 17440)
    || (IppLoopbackIndicatePacketsToIpsServiceChain(a2, &v38), !(unsigned __int8)IppIsGenericListEmpty(a2, v4, v5)) )
  {
    v8 = IppPrevalidateLoopbackReceive(a1, a2, (__int64)&v34, (unsigned __int8 *)&v41);
    if ( v8 )
    {
      v6 = v34;
      while ( 1 )
      {
        v9 = a1 + ((unsigned __int64)(unsigned __int8)v41 << 6) + 488;
        if ( v9 )
          break;
        if ( v6 )
        {
          *v37 = v6;
          v37 = v35;
LABEL_34:
          v6 = v34;
        }
        if ( !v8 )
          goto LABEL_36;
      }
      v10 = *(_QWORD *)(v9 + 48);
      v11 = *(_QWORD *)(v10 + 32);
      v40[1] = v6;
      v40[0] = v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v10 + 40) + 24LL))(v40, v8);
      v13 = v8;
      do
      {
        v14 = v34;
        if ( v34 )
        {
          v34 = (_QWORD *)*v34;
          v15 = &v34;
          *v14 = 0LL;
          if ( v35 != v14 )
            v15 = v35;
          v35 = v15;
        }
        *v14 = 0LL;
        v16 = v14[1];
        if ( v16
          && ((v17 = *(_DWORD *)(v16 + 140), (unsigned int)(v17 + 1073741250) <= 1)
           || v17 == 1073741862
           || v17 == -1073700844
           || v17 == -1073741790
           || v17 == -1071513340) )
        {
          v18 = *(struct _NET_BUFFER **)(v16 + 8);
          v19 = *((_DWORD *)v14 + 47);
          CurrentMdlOffset = v18->CurrentMdlOffset;
          if ( CurrentMdlOffset < v19 )
          {
            NdisRetreatNetBufferDataStart(v18, v19, 0, NetioAllocateMdl);
          }
          else
          {
            v18->DataOffset -= v19;
            v18->DataLength += v19;
            v18->CurrentMdlOffset = CurrentMdlOffset - v19;
          }
          v21 = v14[1];
          if ( *(_DWORD *)(v21 + 140) == -1073700844 )
          {
            *(_DWORD *)(v21 + 140) = 0;
            *((_BYTE *)v14 + 16) &= ~8u;
          }
          else
          {
            IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v14 + 11), v14);
            *(_QWORD *)(v14[1] + 112LL) = 255LL;
          }
          v16 = (unsigned int)(*((_DWORD *)v14 + 12) - *((_DWORD *)v14 + 47));
          v22 = *(struct _NET_BUFFER **)(v14[1] + 8LL);
          v23 = v22->CurrentMdlOffset;
          if ( v23 < (unsigned int)v16 )
          {
            NdisRetreatNetBufferDataStart(v22, v16, 0, NetioAllocateMdl);
          }
          else
          {
            v22->DataOffset -= v16;
            v22->DataLength += v16;
            v22->CurrentMdlOffset = v23 - v16;
          }
          *v37 = v14;
          v37 = v14;
        }
        else
        {
          *v39 = v14;
          v39 = v14;
        }
        --v13;
      }
      while ( v13 );
      if ( (unsigned __int8)IppIsGenericListEmpty(a2, v16, v12) )
        goto LABEL_36;
      v8 = IppPrevalidateLoopbackReceive(a1, a2, (__int64)&v34, (unsigned __int8 *)&v41);
      goto LABEL_34;
    }
  }
LABEL_36:
  if ( !(unsigned __int8)IppIsGenericListEmpty(a2, v6, v7) && *a2 )
  {
    *v37 = *a2;
    v37 = (_QWORD *)a2[1];
  }
  if ( !(unsigned __int8)IppIsGenericListEmpty(&v36, v24, v25) )
    IppReceiveHeaderBatch(a1, &v36);
  result = IppIsGenericListEmpty(&v38, v26, v27);
  if ( !(_BYTE)result )
  {
    v41 = 0LL;
    v29 = &v41;
    v30 = v38;
    if ( v38 )
    {
      do
      {
        v31 = (__int64 *)v30[1];
        v32 = (_QWORD *)*v30;
        if ( v31 )
        {
          *v29 = (__int64)v31;
          v29 = v31;
        }
        result = IppFreePacket((__int64)v30);
        v30 = v32;
      }
      while ( v32 );
      if ( v41 )
      {
        LOBYTE(v33) = 1;
        return NetioDereferenceNetBufferListChain(v41, v33);
      }
    }
  }
  return result;
}
