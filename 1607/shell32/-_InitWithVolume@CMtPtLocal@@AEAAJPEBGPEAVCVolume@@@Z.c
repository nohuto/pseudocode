/*
 * XREFs of ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800ADC30
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008206C (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     ?IsLowMICProcess@@YAHXZ @ 0x180072830 (-IsLowMICProcess@@YAHXZ.c)
 *     ?_InitSetRoot@CRegSupport@@MEAAHPEBG0@Z @ 0x1800927A0 (-_InitSetRoot@CRegSupport@@MEAAHPEBG0@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800AD9CC (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1802E3804 (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 */

__int64 __fastcall CMtPtLocal::_InitWithVolume(CMtPtLocal *this, const unsigned __int16 *a2, struct CVolume *a3)
{
  int v6; // esi
  int v7; // ebx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rax
  __int64 (__fastcall *v10)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *); // rax
  CMountPoint *v11; // rcx

  v6 = StringCchCopyW((unsigned __int16 *)this + 26, 0x104uLL, a2);
  if ( v6 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 46);
    *((_QWORD *)this + 72) = a3;
    PathCchAddBackslash((PWSTR)this + 26, 0x104uLL);
    *((_DWORD *)this + 146) = CMountPoint::IsDriveLetter(a2);
    v7 = 131097;
    if ( !IsLowMICProcess() )
      v7 = 131103;
    v8 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 16LL);
    v9 = *(_QWORD *)this;
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)this + 7) = 0;
    *((_QWORD *)this + 4) = -2147483647LL;
    v10 = *(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *))(v9 + 96);
    *((_DWORD *)this + 10) = v7;
    if ( v10 == CRegSupport::_InitSetRoot )
      CRegSupport::_InitSetRoot(this, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2", v8);
    else
      v10(this, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2", v8);
    if ( (unsigned int)CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 4) != 0 )
      CMountPoint::_UpdateCommentFromDesktopINI(v11);
  }
  return (unsigned int)v6;
}
