/*
 * XREFs of IppFillPathInformation @ 0x1C0040DA0
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C003F1E0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003F7E0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C0040B70 (IpNlpQueryPathInfomation.c)
 *     IppFillPathRodUnderLock @ 0x1C0161454 (IppFillPathRodUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0163614 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WPP_SF_IIID @ 0x1C0164938 (WPP_SF_IIID.c)
 */

__int64 __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _WORD *v6; // r10
  __int64 v7; // r14
  __int64 v8; // r8
  int v9; // r11d
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  KIRQL v13; // al
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  KIRQL v16; // bp
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  __int64 result; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  char v22; // si
  const void *v23; // rdx
  KIRQL v24; // [rsp+70h] [rbp+8h]
  unsigned int v25; // [rsp+78h] [rbp+10h]

  v6 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v7 = *(_QWORD *)v6;
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = *(unsigned __int16 *)(v8 + 40);
  if ( (*(_BYTE *)(a1 + 40) & 0x20) != 0 && (int *)v8 == &Ipv6Global )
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
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 148) - v9;
  *(_DWORD *)(a3 + 20) = *(unsigned __int16 *)(v8 + 17588) - v9;
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = *(_DWORD *)(a1 + 176);
  if ( (unsigned int)((v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8) - v11 <= 0x3C && v11 )
  {
    *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 172);
  }
  else
  {
    *(_QWORD *)(a3 + 24) = 3000LL;
  }
  v12 = *(_QWORD *)(a3 + 104);
  if ( !v12 )
    goto LABEL_11;
  *(_DWORD *)(a3 + 120) = *(_DWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
  if ( *(_DWORD *)v12 == 1701736521 )
  {
    *(_QWORD *)(a3 + 80) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 40LL) + 16LL);
    *(_QWORD *)(a3 + 88) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 40LL) + 24LL);
    *(_DWORD *)(a3 + 96) = *(_DWORD *)(*(_QWORD *)(v12 + 16) + 88LL);
LABEL_11:
    *(_BYTE *)(a3 + 112) = 0;
    goto LABEL_12;
  }
  *(_QWORD *)(a3 + 80) = 0LL;
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_DWORD *)(a3 + 96) = 1;
  *(_BYTE *)(a3 + 112) = 1;
LABEL_12:
  *(_BYTE *)(a3 + 113) = (*(_BYTE *)(a1 + 40) & 0x20) != 0;
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  v14 = *(_QWORD *)(a1 + 192);
  v15 = *(_QWORD *)(a3 + 80);
  v16 = v13;
  v24 = v13;
  if ( v14 )
  {
    *(_BYTE *)(a3 + 32) = 1;
    *(_QWORD *)(a3 + 40) = v15;
    if ( !*(_BYTE *)(v14 + 32) || *(_QWORD *)(v14 + 8) )
    {
      v20 = *(_QWORD *)(v14 + 8);
      if ( v20 < v15 )
        *(_QWORD *)(a3 + 40) = v20;
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v14 + 16);
      *(_BYTE *)(a3 + 33) = *(_BYTE *)(v14 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 48) = 0LL;
      *(_BYTE *)(a3 + 33) = 1;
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
    *(_WORD *)(a3 + 32) = 0;
    *(_QWORD *)(a3 + 40) = 0LL;
    *(_QWORD *)(a3 + 48) = 0LL;
  }
  v17 = *(_QWORD *)(a1 + 200);
  v18 = *(_QWORD *)(a3 + 88);
  if ( v17 )
  {
    *(_BYTE *)(a3 + 56) = 1;
    *(_QWORD *)(a3 + 64) = v18;
    if ( !*(_BYTE *)(v17 + 32) || *(_QWORD *)(v17 + 8) )
    {
      v21 = *(_QWORD *)(v17 + 8);
      if ( v21 < v18 )
        *(_QWORD *)(a3 + 64) = v21;
      *(_QWORD *)(a3 + 72) = *(_QWORD *)(v17 + 16);
      *(_BYTE *)(a3 + 57) = *(_BYTE *)(v17 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 72) = 0LL;
      *(_BYTE *)(a3 + 57) = 1;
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
    *(_WORD *)(a3 + 56) = 0;
    *(_QWORD *)(a3 + 64) = 0LL;
    *(_QWORD *)(a3 + 72) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 184), v16);
  result = *(_BYTE *)(a1 + 40) >> 7;
  *(_BYTE *)(a3 + 100) = result;
  if ( *(_QWORD *)a3 )
  {
    v22 = 0;
    if ( !*(_QWORD *)(a1 + 232) )
      goto LABEL_40;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)(v7 + 768));
    v23 = *(const void **)(a1 + 232);
    if ( v23 )
    {
      memmove(*(void **)a3, v23, *(unsigned __int8 *)(a3 + 8));
      v22 = 1;
    }
    result = RtlReleaseScalableReadLock(v7 + 768, v25, v24);
    if ( !v22 )
LABEL_40:
      *(_QWORD *)a3 = 0LL;
  }
  return result;
}
