/*
 * XREFs of ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1802424EC
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803DCEA8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 */

__int64 __fastcall SHCreateInfotipControl(HWND a1, HWND *a2)
{
  unsigned int v4; // ebx
  DWORD v5; // edi
  HWND Window; // rax
  signed int LastError; // eax

  v4 = 0;
  v5 = 0x400000;
  if ( (GetWindowLongW(a1, -20) & 0x400000) == 0 && !(unsigned int)IsBiDiLocalizedSystemEx() )
    v5 = 0;
  Window = SHFusionCreateWindowEx(
             v5,
             L"tooltips_class32",
             0LL,
             0x80000003,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             a1,
             0LL,
             g_hinst,
             0LL);
  *a2 = Window;
  if ( !Window )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
