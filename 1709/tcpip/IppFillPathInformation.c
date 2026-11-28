/*
 * XREFs of IppFillPathInformation @ 0x1C0086544
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C00048B0 (Ipv6EnumerateAllPaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C0085B10 (IpNlpQueryPathInfomation.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0085E90 (Ipv4EnumerateAllPaths.c)
 *     IppFillPathRodUnderLock @ 0x1C0169880 (IppFillPathRodUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C016BF00 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     WPP_SF_IIID @ 0x1C016D5A8 (WPP_SF_IIID.c)
 */

void __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _WORD *v6; // r11
  __int64 v7; // r14
  __int64 v8; // r10
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rdx
  KIRQL v12; // al
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  KIRQL v15; // bp
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  char v20; // si
  const void *v21; // rdx
  KIRQL v22; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+78h] [rbp+10h] BYREF

  v6 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v7 = *(_QWORD *)v6;
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = *(unsigned __int16 *)(v8 + 40);
  if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 && (int *)v8 == &Ipv6Global )
    v9 += 8;
  if ( a2 )
  {
    if ( a4 )
      *a4 = *(unsigned __int16 *)(a2 + 52) + *(unsigned __int16 *)(a2 + 66);
    v9 += *(unsigned __int16 *)(a2 + 66) + *(unsigned __int16 *)(a2 + 52);
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  *(_WORD *)(a3 + 10) = (v9 + v6[61] + 11) & 0xFFFC;
  *(_WORD *)(a3 + 12) = *(_WORD *)(*(_QWORD *)(v8 + 16) + 10LL);
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 148);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 148) - v9;
  *(_DWORD *)(a3 + 20) = *(unsigned __int16 *)(v8 + 17588) - v9;
  v10 = *(_DWORD *)(a1 + 176);
  if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v10 <= 0x3C && v10 )
  {
    *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(a1 + 172);
  }
  else
  {
    *(_QWORD *)(a3 + 28) = 3000LL;
  }
  v11 = *(_QWORD *)(a3 + 112);
  if ( !v11 )
    goto LABEL_10;
  *(_DWORD *)(a3 + 128) = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
  if ( *(_DWORD *)v11 == 1701736521 )
  {
    *(_QWORD *)(a3 + 88) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 40LL) + 16LL);
    *(_QWORD *)(a3 + 96) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 40LL) + 24LL);
    *(_DWORD *)(a3 + 104) = *(_DWORD *)(*(_QWORD *)(v11 + 16) + 88LL);
LABEL_10:
    *(_BYTE *)(a3 + 120) = 0;
    goto LABEL_11;
  }
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_QWORD *)(a3 + 96) = 0LL;
  *(_DWORD *)(a3 + 104) = 1;
  *(_BYTE *)(a3 + 120) = 1;
LABEL_11:
  *(_BYTE *)(a3 + 121) = (*(_BYTE *)(a1 + 40) & 0x10) != 0;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  v13 = *(_QWORD *)(a1 + 192);
  v14 = *(_QWORD *)(a3 + 88);
  v15 = v12;
  v22 = v12;
  if ( v13 )
  {
    *(_BYTE *)(a3 + 40) = 1;
    *(_QWORD *)(a3 + 48) = v14;
    if ( !*(_BYTE *)(v13 + 32) || *(_QWORD *)(v13 + 8) )
    {
      v18 = v14;
      if ( *(_QWORD *)(v13 + 8) < v14 )
        v18 = *(_QWORD *)(v13 + 8);
      *(_QWORD *)(a3 + 48) = v18;
      *(_QWORD *)(a3 + 56) = *(_QWORD *)(v13 + 16);
      *(_BYTE *)(a3 + 41) = *(_BYTE *)(v13 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 56) = 0LL;
      *(_BYTE *)(a3 + 41) = 1;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)(a3 + 40) = 0;
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  v16 = *(_QWORD *)(a1 + 200);
  v17 = *(_QWORD *)(a3 + 96);
  if ( v16 )
  {
    *(_BYTE *)(a3 + 64) = 1;
    *(_QWORD *)(a3 + 72) = v17;
    if ( !*(_BYTE *)(v16 + 32) || *(_QWORD *)(v16 + 8) )
    {
      v19 = v17;
      if ( *(_QWORD *)(v16 + 8) < v17 )
        v19 = *(_QWORD *)(v16 + 8);
      *(_QWORD *)(a3 + 72) = v19;
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(v16 + 16);
      *(_BYTE *)(a3 + 65) = *(_BYTE *)(v16 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 80) = 0LL;
      *(_BYTE *)(a3 + 65) = 1;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 184), v15);
  *(_BYTE *)(a3 + 108) = (*(_BYTE *)(a1 + 40) & 0x40) != 0;
  if ( *(_QWORD *)a3 )
  {
    v20 = 0;
    if ( !*(_QWORD *)(a1 + 232) )
      goto LABEL_39;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)(v7 + 768), &v23, &v22);
    v21 = *(const void **)(a1 + 232);
    if ( v21 )
    {
      memmove(*(void **)a3, v21, *(unsigned __int8 *)(a3 + 8));
      v20 = 1;
    }
    RtlReleaseScalableReadLock(v7 + 768, v23, v22);
    if ( !v20 )
LABEL_39:
      *(_QWORD *)a3 = 0LL;
  }
}
