/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800B369C
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800B3610 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180198AA4 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1802016D0 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _BYTE *v3; // rdi
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r14
  unsigned int v8; // ebp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned int v12; // [rsp+20h] [rbp-38h] BYREF

  v3 = &unk_18054D610;
  v4 = a2 >> 20;
  v5 = a3 >> 20;
  a1[12] = a3 >> 20;
  v8 = 7;
  while ( !a1[10] )
  {
    if ( (v3[12] & 2) == 0 )
      goto LABEL_8;
    v9 = *((unsigned int *)v3 + 2);
    if ( v4 >> 3 <= v9 )
      goto LABEL_8;
    v10 = *((unsigned int *)v3 + 1);
    if ( *(_DWORD *)v3 == a1[8] )
    {
      if ( v5 < v10 )
        goto LABEL_8;
      v9 = (unsigned int)(v9 + 3);
    }
    else if ( v5 < v10 )
    {
      goto LABEL_8;
    }
    if ( v5 <= v9 && (*(_DWORD *)v3 != 4 || a2 >= 0x8CA00000) )
      goto LABEL_23;
LABEL_8:
    v3 += 36;
    if ( v3 == (_BYTE *)&unk_18054D70C )
      goto LABEL_9;
  }
  if ( (v3[12] & 1) == 0
    || v5 > *((unsigned int *)v3 + 2)
    || (unsigned int)(*(_DWORD *)v3 - 5) <= 1 && !(unsigned int)CLowDiskSpaceUI::_CanShowStorageSenseToast(a1) )
  {
    goto LABEL_8;
  }
LABEL_23:
  a1[11] = 0;
  v8 = *(_DWORD *)v3;
LABEL_9:
  if ( a1[10]
    && SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"TestLowStorageStateOnSystemVolume",
         &v12) >= 0
    && !v12 )
  {
    a1[11] = 1;
    return 3;
  }
  return v8;
}
