/*
 * XREFs of ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x180153430
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180153588 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x180153E08 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNewMenu::_IsSupported(
        CNewMenu *this,
        const struct NEWOBJECTINFO *a2,
        const unsigned __int16 *a3,
        char a4,
        struct INewItemAdvisor *a5)
{
  int v8; // esi
  BOOL v9; // ebx
  unsigned int v10; // ebx

  v8 = 1;
  v9 = ((unsigned int)CNewMenu::_IsLFNDrive(this) || (*((_BYTE *)a2 + 16) & 4) != 0)
    && ((*((_BYTE *)a2 + 16) & 0x20) == 0 || (a4 & 2) != 0)
    && ((*((_BYTE *)a2 + 16) & 0x20) != 0 || (a4 & 1) != 0);
  if ( a3 && !PathMatchSpecW(*((LPCWSTR *)a2 + 3), a3) )
    v8 = 0;
  v10 = v8 & v9;
  if ( v10 )
  {
    if ( *((char *)a2 + 16) < 0 )
      v10 &= -(a5 != 0LL);
    if ( v10 && a5 )
      return (*(int (__fastcall **)(struct INewItemAdvisor *, _QWORD))(*(_QWORD *)a5 + 24LL))(a5, *((_QWORD *)a2 + 3)) >= 0;
  }
  return v10;
}
