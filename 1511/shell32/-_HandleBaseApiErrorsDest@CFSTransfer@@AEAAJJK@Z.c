/*
 * XREFs of ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x18043C67C
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043AA4C (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x18043C628 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18043DF2C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x18043E5B0 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 * Callees:
 *     ?_HandleBadAttributes@CFSTransfer@@AEAAJXZ @ 0x18043C5B8 (-_HandleBadAttributes@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleDiskFull@CFSTransfer@@AEAAJXZ @ 0x18043C908 (-_HandleDiskFull@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x18043C964 (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x18043CAD8 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?_HandleReplace@CFSTransfer@@AEAAJXZ @ 0x18043CC58 (-_HandleReplace@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleWrongType@CFSTransfer@@AEAAJXZ @ 0x18043CD30 (-_HandleWrongType@CFSTransfer@@AEAAJXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x18043EB08 (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::_HandleBaseApiErrorsDest(const unsigned __int16 **this, int a2, unsigned int a3)
{
  unsigned int v5; // r9d
  DWORD v7; // edx

  v5 = 2555907;
  if ( a2 <= -2147024809 )
  {
    switch ( a2 )
    {
      case -2147024809:
        return (unsigned int)-2144927731;
      case -2147024893:
        return (unsigned int)-2144927708;
      case -2147024891:
        v5 = CFSTransfer::_ResolveAccessDeniedCDRom((CFSTransfer *)this, this[30]);
        if ( v5 == 2555907 )
        {
          v5 = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
          if ( v5 == 2555907 )
          {
            v5 = CFSTransfer::_HandleBadAttributes((CFSTransfer *)this);
            if ( v5 == 2555907 )
            {
              v7 = *((_DWORD *)this + 196);
              if ( v7 != -1 )
              {
                SetFileAttributesW(this[30], v7);
                *((_DWORD *)this + 196) = -1;
              }
              v5 = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
              if ( v5 == 2555907 )
              {
                if ( (a3 & 2) != 0 )
                  return (unsigned int)-2144927710;
                v5 = CFSTransfer::_HandleReplace((CFSTransfer *)this);
                if ( v5 == 2555907 )
                  return (unsigned int)-2144927710;
              }
            }
          }
        }
        return v5;
      case -2147024864:
        return (unsigned int)-2144927704;
    }
    if ( a2 != -2147024846 )
    {
      if ( a2 != -2147024816 )
        return v5;
      goto LABEL_8;
    }
    return 2555908;
  }
  if ( a2 != -2147024784 )
  {
    if ( a2 == -2147024773 || a2 == -2147024713 )
    {
LABEL_8:
      v5 = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
      if ( v5 == 2555907 )
      {
        v5 = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
        if ( v5 == 2555907 && (a3 & 2) == 0 )
          return (unsigned int)CFSTransfer::_HandleReplace((CFSTransfer *)this);
      }
      return v5;
    }
    if ( a2 != -2147024614 )
    {
      if ( a2 == -2147023589 && ((_BYTE)this[18] & 8) != 0 )
        return 2555908;
      return v5;
    }
    return 2555908;
  }
  v5 = CFSTransfer::_HandleFileTooLarge((CFSTransfer *)this);
  if ( v5 == 2555907 )
    return (unsigned int)CFSTransfer::_HandleDiskFull((CFSTransfer *)this);
  return v5;
}
