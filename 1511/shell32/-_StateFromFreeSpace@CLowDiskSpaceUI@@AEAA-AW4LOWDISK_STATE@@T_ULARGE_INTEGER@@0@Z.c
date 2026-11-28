/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800AF6AC
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800AF7A0 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18021D6F4 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ @ 0x180254310 (-_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(CLowDiskSpaceUI *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  const GUID *v3; // rdi
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r14
  unsigned int Data1; // ebp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v3 = (const GUID *)&unk_1805FFA60;
  v4 = a2 >> 20;
  v5 = a3 >> 20;
  *((_DWORD *)a1 + 12) = a3 >> 20;
  Data1 = 6;
  while ( !*((_DWORD *)a1 + 10) )
  {
    if ( (v3->Data4[4] & 2) == 0 )
      goto LABEL_8;
    v9 = *(unsigned int *)v3->Data4;
    if ( v4 >> 3 <= v9 )
      goto LABEL_8;
    v10 = *(unsigned int *)&v3->Data2;
    if ( v3->Data1 == *((_DWORD *)a1 + 8) )
    {
      if ( v5 < v10 )
        goto LABEL_8;
      v9 = (unsigned int)(v9 + 3);
    }
    else if ( v5 < v10 )
    {
      goto LABEL_8;
    }
    if ( v5 <= v9 && (v3->Data1 != 4 || a2 >= 0x8CA00000) )
      goto LABEL_23;
LABEL_8:
    v3 = (const GUID *)((char *)v3 + 36);
    if ( v3 == &FOLDERID_Profile )
      goto LABEL_9;
  }
  if ( (v3->Data4[4] & 1) == 0
    || v5 > *(unsigned int *)v3->Data4
    || v3->Data1 == 5 && !(unsigned int)CLowDiskSpaceUI::_CanShowWindowsOldUI(a1) )
  {
    goto LABEL_8;
  }
LABEL_23:
  *((_DWORD *)a1 + 11) = 0;
  Data1 = v3->Data1;
LABEL_9:
  if ( *((_DWORD *)a1 + 10)
    && SHRegGetDWORDW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"TestLowStorageStateOnSystemVolume",
         &v12) >= 0
    && !v12 )
  {
    *((_DWORD *)a1 + 11) = 1;
    return 3;
  }
  return Data1;
}
