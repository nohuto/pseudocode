/*
 * XREFs of TlShimSetDirectClassifyMetadata @ 0x1C0079CE8
 * Callers:
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 * Callees:
 *     FwppGetPacketInfo @ 0x1C0081934 (FwppGetPacketInfo.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00A4360 (TlShimGetRemoteScopeIdForSend.c)
 */

__int64 __fastcall TlShimSetDirectClassifyMetadata(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        int *a9)
{
  int *v9; // rdi
  __int64 v11; // r14
  int RemoteScopeIdForSend; // ebx
  __int64 PacketInfo; // rax
  bool v14; // zf
  int v15; // edx
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 result; // rax
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  __int64 v24; // [rsp+30h] [rbp+8h] BYREF

  v9 = a9;
  v24 = 0LL;
  *a9 = 0;
  v9[1] = 0;
  if ( a3 == 12 || a3 == 14 )
  {
    v21 = a6;
    *v9 = 4;
    v22 = *(_DWORD *)(a4 + 48) - v21;
    *v9 = 3204;
    v14 = a7 == 0;
    v9[10] = v22;
    v9[11] = v21;
    v23 = *v9;
    v9[20] = ***(_DWORD ***)(*(_QWORD *)(a4 + 32) + 8LL);
    if ( !v14 )
      v23 = 4197508;
    *v9 = v23;
    v9[70] = *(_DWORD *)(a4 + 20);
    *((_QWORD *)v9 + 50) = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL);
  }
  else
  {
    v11 = a5;
    RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a2, a5);
    PacketInfo = FwppGetPacketInfo(*(_QWORD *)(v11 + 48));
    *v9 |= 0x400u;
    v14 = a8 == 0;
    v15 = *v9;
    v9[11] = a6;
    if ( !v14 )
      v9[1] |= 8u;
    v16 = v15 | 0x880;
    *v9 = v16;
    v9[20] = ***(_DWORD ***)(*(_QWORD *)v11 + 8LL);
    if ( RemoteScopeIdForSend )
    {
      v9[30] = RemoteScopeIdForSend;
      *v9 = v16 | 0x20000;
    }
    if ( *(_QWORD *)(v11 + 72) )
    {
      *v9 |= 0x10000u;
      *((_QWORD *)v9 + 16) = *(_QWORD *)(v11 + 72);
      v9[34] = *(_DWORD *)(v11 + 80);
    }
    if ( *(_QWORD *)(v11 + 88) )
    {
      *v9 |= 0x800000u;
      *((_QWORD *)v9 + 18) = *(_QWORD *)(v11 + 88);
      v9[38] = *(_DWORD *)(v11 + 96);
    }
    if ( !PacketInfo || (PVOID)PacketInfo == MmBadPointer )
    {
      *((_QWORD *)v9 + 46) = 0LL;
      *((_QWORD *)v9 + 47) = 0LL;
    }
    else
    {
      *((_OWORD *)v9 + 23) = *(_OWORD *)(PacketInfo + 344);
    }
  }
  if ( a1 )
  {
    v17 = *(_DWORD *)(a1 + 24);
    if ( v17 != 6 || (v18 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
      v18 = *(_QWORD *)(a1 + 504);
    if ( v17 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v19 = a1;
    else
      v19 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(v18, v19, &v24) )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
  result = v24;
  if ( v24 )
  {
    *v9 |= 2u;
    *((_QWORD *)v9 + 4) = result;
  }
  return result;
}
