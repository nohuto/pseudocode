/*
 * XREFs of ?Reset@LegacyInterruptSource@@UEAAJH@Z @ 0x180059A50
 * Callers:
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B4F0 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x18005BDE0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180057D80 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180059820 (-Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::Reset(LegacyInterruptSource *this, int a2)
{
  int v3; // ecx
  void (__fastcall *v4)(FileSystemInterruptSource *); // rax
  __int64 (__fastcall *v6)(LegacyInterruptSource *, char); // rax
  DWORD TickCount; // eax
  bool v8; // zf

  if ( a2 )
  {
    if ( *((_DWORD *)this + 17) )
    {
      v6 = *(__int64 (__fastcall **)(LegacyInterruptSource *, char))(*(_QWORD *)this + 56LL);
      if ( (char *)v6 == (char *)LegacyInterruptSource::Suspend )
        LegacyInterruptSource::Suspend(this, 4);
      else
        v6(this, 4);
    }
    else
    {
      if ( GetTickCount() - *((_DWORD *)this + 12) > 0x3E8 )
      {
        v3 = *((_DWORD *)this + 11);
        if ( v3 )
        {
          if ( v3 == 1 )
            *((_DWORD *)this + 11) = 0;
        }
        else
        {
          *((_DWORD *)this + 11) = 2;
        }
      }
      v4 = *(void (__fastcall **)(FileSystemInterruptSource *))(*(_QWORD *)this + 112LL);
      if ( v4 == FileSystemInterruptSource::v_ResetHandle )
        FileSystemInterruptSource::v_ResetHandle(this);
      else
        v4(this);
    }
  }
  else
  {
    TickCount = GetTickCount();
    v8 = *((_DWORD *)this + 11) == 0;
    *((_DWORD *)this + 12) = TickCount;
    if ( v8 )
    {
      *((_DWORD *)this + 11) = 1;
    }
    else if ( *((_DWORD *)this + 11) == 2 )
    {
      *((_DWORD *)this + 11) = 0;
    }
  }
  return 0LL;
}
