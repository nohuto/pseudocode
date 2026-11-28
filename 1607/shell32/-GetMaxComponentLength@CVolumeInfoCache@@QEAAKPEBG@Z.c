/*
 * XREFs of ?GetMaxComponentLength@CVolumeInfoCache@@QEAAKPEBG@Z @ 0x1801956D8
 * Callers:
 *     ?_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z @ 0x1801955D0 (-_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@V?$CSimpleArrayStandardCompareHelper@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@V?$CSimpleArrayStandardMergeHelper@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@@@QEAAJ_K0@Z @ 0x180196A60 (-_EnsureCapacity@-$CTSimpleArray@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@$0PPPPPPPO@V-$CTPoli.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CVolumeInfoCache::GetMaxComponentLength(CVolumeInfoCache *this, char *a2)
{
  DWORD v3; // ebx
  char v4; // dl
  unsigned __int64 v5; // r8
  char *v7; // rax
  char *v8; // rcx
  int v9; // r10d
  int v10; // r9d
  __int64 v11; // rax
  char *v12; // rdx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v14[8]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v15; // [rsp+58h] [rbp-30h]
  DWORD MaximumComponentLength; // [rsp+68h] [rbp-20h] BYREF

  v3 = 260;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&g_volInfoCache, &SRWLock);
  if ( (int)CTSimpleArray<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>>::_EnsureCapacity(
              &qword_1806BE678,
              8LL) >= 0 )
  {
    v4 = 0;
    v5 = 0LL;
    if ( qword_1806BE680 )
    {
      v7 = (char *)qword_1806BE678;
      while ( !v4 )
      {
        v8 = a2;
        do
        {
          v9 = *(unsigned __int16 *)&v8[v7 - a2];
          v10 = *(unsigned __int16 *)v8 - v9;
          if ( v10 )
            break;
          v8 += 2;
        }
        while ( v9 );
        if ( !v10 )
        {
          v3 = *((_DWORD *)v7 + 8);
          v4 = 1;
        }
        ++v5;
        v7 += 36;
        if ( v5 >= qword_1806BE680 )
        {
          if ( v4 )
            break;
          goto LABEL_3;
        }
      }
    }
    else
    {
LABEL_3:
      memset_0(v14, 0, 0x24uLL);
      if ( GetVolumeInformationW((LPCWSTR)a2, 0LL, 0, 0LL, &MaximumComponentLength, 0LL, 0LL, 0) )
      {
        v3 = MaximumComponentLength;
        if ( (int)StringCchCopyW((char *)v14, 16LL, a2) >= 0 )
        {
          v11 = qword_1806BE680;
          if ( qword_1806BE680 == qword_1806BE690 )
          {
            if ( (int)CTSimpleArray<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>>::_EnsureCapacity(
                        &qword_1806BE678,
                        qword_1806BE680 + 1) < 0 )
              goto LABEL_4;
            v11 = qword_1806BE680;
          }
          qword_1806BE680 = v11 + 1;
          v12 = (char *)qword_1806BE678 + 36 * v11;
          if ( v12 )
          {
            *(_OWORD *)v12 = *(_OWORD *)v14;
            *((_OWORD *)v12 + 1) = v15;
            *((_DWORD *)v12 + 8) = MaximumComponentLength;
          }
        }
      }
    }
  }
LABEL_4:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v3;
}
