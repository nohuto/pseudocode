/*
 * XREFs of GetMountedVolumeIcon @ 0x1802E38AC
 * Callers:
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180196040 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetMountedVolumeIcon(const WCHAR *a1, char *a2, int a3)
{
  CMountPoint *v4; // rbx
  unsigned int v5; // edi
  CMountPoint *v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  *(_WORD *)a2 = 0;
  if ( (int)CMountPoint::GetMountPoint(a1, 1u, &v7) < 0 )
  {
    GetShellIconLocationParts(3u, a2, 0x104u, &v8);
    return (unsigned int)v8;
  }
  else
  {
    v4 = v7;
    v5 = (*(__int64 (__fastcall **)(CMountPoint *, char *, __int64))(*(_QWORD *)v7 + 200LL))(v7, a2, 260LL);
    CMountPoint::Release(v4);
  }
  return v5;
}
