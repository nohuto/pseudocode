/*
 * XREFs of ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x180408D3C
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x180408814 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z @ 0x180408E8C (-_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x180029900 (-IsLowMICProcess@@YAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1803BF1C4 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1803C00B0 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x1803C0100 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x180408B78 (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180408FE0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_Init(CMtPtRemote *this, char *a2, PCWSTR pszSrch, int a4)
{
  int v7; // esi
  LPCWSTR *ShareFromID; // rax
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rax
  void (__fastcall *v12)(CMtPtRemote *, const unsigned __int16 *, __int64); // rax
  BOOL v13; // ecx

  v7 = -2147024882;
  ShareFromID = CMtPtRemote::_GetOrCreateShareFromID(pszSrch);
  *((_QWORD *)this + 72) = ShareFromID;
  if ( ShareFromID )
  {
    if ( a4 )
      *((_DWORD *)this + 146) = 1201;
    v7 = StringCchCopyW((char *)this + 52, 260LL, a2);
    if ( v7 >= 0 )
    {
      PathCchAddBackslash((PWSTR)this + 26, 0x104uLL);
      v9 = 131097;
      if ( !(unsigned int)IsLowMICProcess() )
        v9 = 131103;
      v10 = *(_QWORD *)(*((_QWORD *)this + 72) + 168LL);
      v11 = *(_QWORD *)this;
      *((_DWORD *)this + 6) = 0;
      *((_DWORD *)this + 7) = 0;
      *((_QWORD *)this + 4) = -2147483647LL;
      v12 = *(void (__fastcall **)(CMtPtRemote *, const unsigned __int16 *, __int64))(v11 + 96);
      *((_DWORD *)this + 10) = v9;
      v12(this, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2", v10);
      if ( (unsigned int)CRegSupport::RSValueExist(this, 0LL, L"_CommentFromDesktopINI") )
      {
        v13 = (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this)
           && (unsigned int)CRegSupport::RSSubKeyExist(this, L"Shell");
        *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v13;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)this + 12, 1u);
        if ( !SHCreateThread(CMtPtRemote::_ReadDesktopIniThreadProc, this, 8u, 0LL) )
        {
          CMountPoint::Release(this);
          CMtPtRemote::_ReadDesktopIni(this);
        }
      }
    }
  }
  return (unsigned int)v7;
}
