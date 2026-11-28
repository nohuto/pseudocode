/*
 * XREFs of ?Flush@LegacyInterruptSource@@UEAAJXZ @ 0x18023BF60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::Flush(LegacyInterruptSource *this)
{
  __int64 v2; // rbx
  DWORD TickCount; // eax

  if ( *((_DWORD *)this + 11) == 2 )
  {
    v2 = **((_QWORD **)this + 11);
    TickCount = GetTickCount();
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, DWORD))(v2 + 24))(
      *((_QWORD *)this + 11),
      2147487744LL,
      0LL,
      *((_QWORD *)this + 3),
      0LL,
      TickCount);
  }
  *((_DWORD *)this + 11) = 0;
  return 0LL;
}
