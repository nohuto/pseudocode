/*
 * XREFs of ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180036990
 * Callers:
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800388B4 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x1800392E0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     ?Reset@FileSystemInterruptSource@@W7EAAJH@Z @ 0x180115520 (-Reset@FileSystemInterruptSource@@W7EAAJH@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180036510 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180036B30 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 */

__int64 __fastcall FileSystemInterruptSource::Reset(FileSystemInterruptSource *this, int a2)
{
  int v3; // ecx
  DWORD TickCount; // eax
  bool v6; // zf

  if ( a2 )
  {
    if ( *((_BYTE *)this + 84) )
    {
      FileSystemInterruptSource::Suspend((__int64)this, 4);
    }
    else
    {
      if ( GetTickCount() - *((_DWORD *)this + 16) > 0x3E8 )
      {
        v3 = *((_DWORD *)this + 15);
        if ( v3 )
        {
          if ( v3 == 1 )
            *((_DWORD *)this + 15) = 0;
        }
        else
        {
          *((_DWORD *)this + 15) = 2;
        }
      }
      FileSystemInterruptSource::v_ResetHandle(this);
    }
  }
  else
  {
    TickCount = GetTickCount();
    v6 = *((_DWORD *)this + 15) == 0;
    *((_DWORD *)this + 16) = TickCount;
    if ( v6 )
    {
      *((_DWORD *)this + 15) = 1;
    }
    else if ( *((_DWORD *)this + 15) == 2 )
    {
      *((_DWORD *)this + 15) = 0;
    }
  }
  return 0LL;
}
