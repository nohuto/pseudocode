/*
 * XREFs of IppPendPacket @ 0x1C016633C
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C009438C (IppCreateLoopbackSplitList.c)
 *     IppStrongPendPacket @ 0x1C016658C (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppReferencePath @ 0x1C00C2CCC (IppReferencePath.c)
 */

__int64 __fastcall IppPendPacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int128 *v7; // rax
  __int128 v8; // xmm0
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v2 = a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) == 0 )
  {
    result = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL) + 18096LL), a2);
    v4 = result;
    if ( !result )
      return result;
    v5 = result;
    v6 = 2LL;
    v7 = (__int128 *)v2;
    do
    {
      v8 = *v7;
      v7 += 8;
      *(_OWORD *)v5 = v8;
      v5 += 128LL;
      *(_OWORD *)(v5 - 112) = *(v7 - 7);
      *(_OWORD *)(v5 - 96) = *(v7 - 6);
      *(_OWORD *)(v5 - 80) = *(v7 - 5);
      *(_OWORD *)(v5 - 64) = *(v7 - 4);
      *(_OWORD *)(v5 - 48) = *(v7 - 3);
      *(_OWORD *)(v5 - 32) = *(v7 - 2);
      *(_OWORD *)(v5 - 16) = *(v7 - 1);
      --v6;
    }
    while ( v6 );
    *(_OWORD *)v5 = *v7;
    *(_OWORD *)(v5 + 16) = v7[1];
    *(_OWORD *)(v5 + 32) = v7[2];
    *(_OWORD *)(v5 + 48) = v7[3];
    *(_QWORD *)(v5 + 64) = *((_QWORD *)v7 + 8);
    if ( *(_QWORD *)(v2 + 240) == v2 + 224 )
      *(_QWORD *)(v4 + 240) = v4 + 224;
    *(_BYTE *)(v4 + 177) |= 1u;
    v2 = v4;
    *(_QWORD *)v4 = 0LL;
  }
  v9 = *(_BYTE *)(v2 + 176);
  if ( (v9 & 0x10) == 0 )
  {
    v12 = *(_QWORD *)(v2 + 216);
    if ( !v12 || (v9 & 0x40) != 0 )
      goto LABEL_19;
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
    goto LABEL_18;
  }
  v10 = *(_QWORD *)(v2 + 200);
  if ( v10 )
  {
    if ( (v9 & 0x20) == 0 )
    {
      IppReferencePath(v10);
      *(_BYTE *)(v2 + 176) |= 0x20u;
    }
    goto LABEL_19;
  }
  v11 = *(_QWORD *)(v2 + 216);
  if ( v11 && (v9 & 0x40) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1);
LABEL_18:
    *(_BYTE *)(v2 + 176) |= 0x40u;
  }
LABEL_19:
  v13 = *(_QWORD *)(v2 + 208);
  if ( v13 && *(char *)(v2 + 176) >= 0 )
  {
    if ( *(_DWORD *)v13 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1);
    }
    else if ( *(_DWORD *)v13 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
    }
    *(_BYTE *)(v2 + 176) |= 0x80u;
  }
  return v2;
}
