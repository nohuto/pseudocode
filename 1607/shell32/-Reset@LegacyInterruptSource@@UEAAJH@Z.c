/*
 * XREFs of ?Reset@LegacyInterruptSource@@UEAAJH@Z @ 0x1802EB4F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::Reset(LegacyInterruptSource *this, int a2)
{
  int v3; // ecx
  DWORD TickCount; // eax
  bool v5; // zf

  if ( a2 )
  {
    if ( *((_DWORD *)this + 17) )
    {
      (*(void (__fastcall **)(LegacyInterruptSource *, __int64))(*(_QWORD *)this + 56LL))(this, 4LL);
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
      (*(void (__fastcall **)(LegacyInterruptSource *))(*(_QWORD *)this + 112LL))(this);
    }
  }
  else
  {
    TickCount = GetTickCount();
    v5 = *((_DWORD *)this + 11) == 0;
    *((_DWORD *)this + 12) = TickCount;
    if ( v5 )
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
