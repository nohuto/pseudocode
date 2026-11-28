/*
 * XREFs of ?GetMaxComponentLength@CVolumeInfoCache@@QEAAKPEBG@Z @ 0x180420AD8
 * Callers:
 *     ?_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z @ 0x1804265A4 (-_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@V?$CSimpleArrayStandardCompareHelper@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@V?$CSimpleArrayStandardMergeHelper@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@@@QEAAJ_K0@Z @ 0x1804258D8 (-_EnsureCapacity@-$CTSimpleArray@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CVolumeInfoCache::GetMaxComponentLength(CVolumeInfoCache *this, char *a2)
{
  DWORD v3; // ebx
  char v4; // dl
  unsigned __int64 v5; // r8
  char *v6; // rax
  char *v7; // rcx
  int v8; // r11d
  int v9; // r9d
  __int64 v10; // rax
  char *v11; // rdx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v14[8]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v15; // [rsp+58h] [rbp-30h]
  DWORD MaximumComponentLength; // [rsp+68h] [rbp-20h] BYREF

  v3 = 260;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)g_spProcessEvent.Data4, (__int64)&SRWLock);
  if ( (int)CTSimpleArray<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>>::_EnsureCapacity(
              &qword_18070D8A8,
              8LL) >= 0 )
  {
    v4 = 0;
    v5 = 0LL;
    if ( qword_18070D8B0 )
    {
      v6 = (char *)qword_18070D8A8;
      while ( !v4 )
      {
        v7 = a2;
        do
        {
          v8 = *(unsigned __int16 *)&v7[v6 - a2];
          v9 = *(unsigned __int16 *)v7 - v8;
          if ( v9 )
            break;
          v7 += 2;
        }
        while ( v8 );
        if ( !v9 )
        {
          v3 = *((_DWORD *)v6 + 8);
          v4 = 1;
        }
        ++v5;
        v6 += 36;
        if ( v5 >= qword_18070D8B0 )
        {
          if ( v4 )
            break;
          goto LABEL_12;
        }
      }
    }
    else
    {
LABEL_12:
      memset_0(v14, 0, 0x20uLL);
      MaximumComponentLength = 0;
      if ( GetVolumeInformationW((LPCWSTR)a2, 0LL, 0, 0LL, &MaximumComponentLength, 0LL, 0LL, 0) )
      {
        v3 = MaximumComponentLength;
        if ( (int)StringCchCopyW((char *)v14, 16LL, a2) >= 0 )
        {
          v10 = qword_18070D8B0;
          if ( qword_18070D8B0 == qword_18070D8C0 )
          {
            if ( (int)CTSimpleArray<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>>::_EnsureCapacity(
                        &qword_18070D8A8,
                        qword_18070D8B0 + 1) < 0 )
              goto LABEL_19;
            v10 = qword_18070D8B0;
          }
          qword_18070D8B0 = v10 + 1;
          v11 = (char *)qword_18070D8A8 + 36 * v10;
          if ( v11 )
          {
            *(_OWORD *)v11 = *(_OWORD *)v14;
            *((_OWORD *)v11 + 1) = v15;
            *((_DWORD *)v11 + 8) = MaximumComponentLength;
          }
        }
      }
    }
  }
LABEL_19:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v3;
}
