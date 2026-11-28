/*
 * XREFs of IppLoopbackIndicatePackets @ 0x1C0072F14
 * Callers:
 *     IppLoopbackTransmit @ 0x1C007295C (IppLoopbackTransmit.c)
 *     IppLoopbackTransmitCalloutRoutine @ 0x1C0072BE0 (IppLoopbackTransmitCalloutRoutine.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0073198 (IppPrevalidateLoopbackReceive.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00A4F28 (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppLoopbackIndicatePackets(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  _QWORD *v10; // rbx
  _QWORD **v11; // rax
  _QWORD *v12; // rcx
  __int64 *v13; // rdi
  __int64 *v14; // rax
  _QWORD *v15; // rbx
  int v16; // ecx
  struct _NET_BUFFER *v17; // rcx
  ULONG v18; // eax
  ULONG CurrentMdlOffset; // edx
  __int64 v20; // rax
  struct _NET_BUFFER *v21; // rcx
  unsigned int v22; // eax
  _QWORD *v23; // [rsp+20h] [rbp-40h] BYREF
  _QWORD **v24; // [rsp+28h] [rbp-38h]
  _QWORD *v25; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v26; // [rsp+38h] [rbp-28h]
  _QWORD *v27; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v28; // [rsp+48h] [rbp-18h]
  _QWORD v29[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v30; // [rsp+88h] [rbp+28h] BYREF

  v23 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v28 = &v27;
  v24 = &v23;
  v26 = (__int64 *)&v25;
  v5 = IppPrevalidateLoopbackReceive(a1, a2, &v23, &v30);
  if ( v5 )
  {
    v4 = (__int64)v23;
    do
    {
      v6 = a1 + ((unsigned __int64)(unsigned __int8)v30 << 6) + 496;
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 48);
        v8 = *(_QWORD *)(v7 + 32);
        v29[1] = v4;
        v29[0] = v8;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v7 + 40) + 24LL))(v29, v5);
        v9 = v5;
        do
        {
          v10 = v23;
          if ( v23 )
          {
            v23 = (_QWORD *)*v23;
            v11 = &v23;
            *v10 = 0LL;
            if ( v24 != v10 )
              v11 = v24;
            v24 = v11;
          }
          *v10 = 0LL;
          v4 = v10[1];
          if ( v4
            && ((v16 = *(_DWORD *)(v4 + 140), v16 == -1073700844)
             || (unsigned int)(v16 + 1073741250) <= 1
             || v16 == 1073741862
             || v16 == -1073741790
             || v16 == -1071513340) )
          {
            v17 = *(struct _NET_BUFFER **)(v4 + 8);
            v18 = *((_DWORD *)v10 + 47);
            CurrentMdlOffset = v17->CurrentMdlOffset;
            if ( CurrentMdlOffset >= v18 )
            {
              v17->DataOffset -= v18;
              v17->DataLength += v18;
              v17->CurrentMdlOffset = CurrentMdlOffset - v18;
            }
            else
            {
              NdisRetreatNetBufferDataStart(v17, v18, 0, NetioAllocateMdl);
            }
            v20 = v10[1];
            if ( *(_DWORD *)(v20 + 140) == -1073700844 )
            {
              *(_DWORD *)(v20 + 140) = 0;
              *((_BYTE *)v10 + 16) &= ~8u;
            }
            else
            {
              IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v10 + 11), v10);
              *(_QWORD *)(v10[1] + 112LL) = 255LL;
            }
            v4 = (unsigned int)(*((_DWORD *)v10 + 12) - *((_DWORD *)v10 + 47));
            v21 = *(struct _NET_BUFFER **)(v10[1] + 8LL);
            v22 = v21->CurrentMdlOffset;
            if ( v22 < (unsigned int)v4 )
            {
              NdisRetreatNetBufferDataStart(v21, v4, 0, NetioAllocateMdl);
            }
            else
            {
              v21->DataOffset -= v4;
              v21->DataLength += v4;
              v21->CurrentMdlOffset = v22 - v4;
            }
            *v26 = (__int64)v10;
            v26 = v10;
          }
          else
          {
            *v28 = v10;
            v28 = v10;
          }
          --v9;
        }
        while ( v9 );
        if ( !*a2 )
          goto LABEL_14;
        v5 = IppPrevalidateLoopbackReceive(a1, a2, &v23, &v30);
      }
      else
      {
        if ( !v4 )
          continue;
        *v26 = v4;
        v26 = (__int64 *)v24;
      }
      v4 = (__int64)v23;
    }
    while ( v5 );
  }
  if ( *a2 )
  {
    *v26 = *a2;
    v26 = (__int64 *)a2[1];
  }
LABEL_14:
  if ( v25 )
    IppReceiveHeaderBatch(a1, &v25);
  v12 = v27;
  if ( v27 )
  {
    v30 = 0LL;
    v13 = &v30;
    do
    {
      v14 = (__int64 *)v12[1];
      v15 = (_QWORD *)*v12;
      if ( v14 )
      {
        *v13 = (__int64)v14;
        v13 = v14;
      }
      IppFreePacket((__int64)v12, v4);
      v12 = v15;
    }
    while ( v15 );
    if ( v30 )
    {
      LOBYTE(v4) = 1;
      NetioDereferenceNetBufferListChain(v30, v4);
    }
  }
}
