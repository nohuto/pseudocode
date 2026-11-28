/*
 * XREFs of ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1803CB8A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RudeWindowWin32Functions::IsWindowAlwaysOnTopDesktop(RudeWindowWin32Functions *this, HWND__ *window)
{
  __int64 result; // rax
  ZBID windowBand; // [rsp+30h] [rbp+8h] BYREF

  if ( (((__int64 (__fastcall *)(RudeWindowWin32Functions *))this->GetExStyleFromWindow)(this) & 8) == 0 )
    return 0LL;
  if ( !(unsigned int)GetWindowBand(window, &windowBand) )
    return 0LL;
  result = 1LL;
  if ( windowBand != ZBID_DESKTOP )
    return 0LL;
  return result;
}
