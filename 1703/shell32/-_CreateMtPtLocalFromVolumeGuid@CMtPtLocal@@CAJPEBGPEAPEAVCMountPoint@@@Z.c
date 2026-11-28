/*
 * XREFs of ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1802E5EEC
 * Callers:
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x180327418 (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x18002886C (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x180029900 (-IsLowMICProcess@@YAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(char *a1, struct CMountPoint **a2)
{
  int v4; // esi
  CMtPtLocal *v5; // rax
  CMtPtLocal *v6; // rdi
  int v7; // ebx
  bool v8; // zf
  __int64 v9; // rax
  void (__fastcall *v10)(CMtPtLocal *, const unsigned __int16 *, char *); // rax

  v4 = -2147024882;
  v5 = (CMtPtLocal *)operator new((DirectUI *)0x258, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v6 = CMtPtLocal::CMtPtLocal(v5);
  else
    v6 = 0LL;
  *a2 = v6;
  if ( v6 )
  {
    v4 = StringCchCopyW((char *)v6 + 52, 260LL, a1);
    if ( v4 >= 0 )
    {
      v7 = 131097;
      v8 = (unsigned int)IsLowMICProcess() == 0;
      *((_QWORD *)v6 + 4) = -2147483647LL;
      v9 = *(_QWORD *)v6;
      if ( v8 )
        v7 = 131103;
      *((_DWORD *)v6 + 6) = 0;
      *((_DWORD *)v6 + 7) = 0;
      v10 = *(void (__fastcall **)(CMtPtLocal *, const unsigned __int16 *, char *))(v9 + 96);
      *((_DWORD *)v6 + 10) = v7;
      v10(v6, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2", (char *)v6 + 52);
      PathCchAddBackslash((PWSTR)v6 + 26, 0x104uLL);
      *((_DWORD *)v6 + 146) = 0;
      *((_DWORD *)v6 + 147) = 1;
    }
  }
  return (unsigned int)v4;
}
