/*
 * XREFs of ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x18045858C
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18017BBBC (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180458538 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18045987C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x180459F20 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 * Callees:
 *     ?_HandleBadAttributes@CFSTransfer@@AEAAJXZ @ 0x1804584C8 (-_HandleBadAttributes@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleDiskFull@CFSTransfer@@AEAAJXZ @ 0x1804587F8 (-_HandleDiskFull@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x180458854 (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804589C8 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?_HandleReplace@CFSTransfer@@AEAAJXZ @ 0x180458B3C (-_HandleReplace@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleWrongType@CFSTransfer@@AEAAJXZ @ 0x180458C14 (-_HandleWrongType@CFSTransfer@@AEAAJXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x18045A44C (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 */

int __fastcall CFSTransfer::_HandleBaseApiErrorsDest(const unsigned __int16 **this, int a2, unsigned int a3)
{
  int result; // eax
  DWORD v6; // edx

  result = 2555907;
  if ( a2 > -2147024809 )
  {
    switch ( a2 )
    {
      case -2147024784:
        result = CFSTransfer::_HandleFileTooLarge((CFSTransfer *)this);
        if ( result == 2555907 )
          return CFSTransfer::_HandleDiskFull((CFSTransfer *)this);
        break;
      case -2147024773:
      case -2147024713:
LABEL_8:
        result = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
        if ( result == 2555907 )
        {
          result = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
          if ( result == 2555907 && (a3 & 2) == 0 )
            return CFSTransfer::_HandleReplace((CFSTransfer *)this);
        }
        return result;
      case -2147024614:
        return 2555908;
      default:
        if ( a2 == -2147023589 && (*((_BYTE *)this + 172) & 8) != 0 )
          return 2555908;
        break;
    }
  }
  else
  {
    if ( a2 == -2147024809 )
      return -2144927731;
    if ( a2 == -2147024893 )
      return -2144927708;
    if ( a2 != -2147024891 )
    {
      if ( a2 == -2147024864 )
        return -2144927704;
      if ( a2 != -2147024846 )
      {
        if ( a2 != -2147024816 )
          return result;
        goto LABEL_8;
      }
      return 2555908;
    }
    result = CFSTransfer::_ResolveAccessDeniedCDRom((CFSTransfer *)0x80070057LL, this[34]);
    if ( result == 2555907 )
    {
      result = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
      if ( result == 2555907 )
      {
        result = CFSTransfer::_HandleBadAttributes((CFSTransfer *)this);
        if ( result == 2555907 )
        {
          v6 = *((_DWORD *)this + 204);
          if ( v6 != -1 )
          {
            SetFileAttributesW(this[34], v6);
            *((_DWORD *)this + 204) = -1;
          }
          result = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
          if ( result == 2555907 )
          {
            if ( (a3 & 2) != 0 )
              return -2144927710;
            result = CFSTransfer::_HandleReplace((CFSTransfer *)this);
            if ( result == 2555907 )
              return -2144927710;
          }
        }
      }
    }
  }
  return result;
}
