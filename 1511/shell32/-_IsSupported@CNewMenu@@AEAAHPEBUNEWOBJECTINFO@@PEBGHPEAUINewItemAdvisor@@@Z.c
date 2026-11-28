/*
 * XREFs of ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1804B486C
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804B40B0 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1804B4838 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 */

__int64 __fastcall CNewMenu::_IsSupported(
        CNewMenu *this,
        const struct NEWOBJECTINFO *a2,
        const unsigned __int16 *a3,
        char a4,
        struct INewItemAdvisor *a5)
{
  int v8; // edi
  BOOL v9; // ebx
  unsigned int v10; // ebx

  v8 = 1;
  v9 = ((unsigned int)CNewMenu::_IsLFNDrive(this) || (*((_BYTE *)a2 + 16) & 4) != 0)
    && ((*((_BYTE *)a2 + 16) & 0x20) == 0 || (a4 & 2) != 0)
    && ((a4 & 1) != 0 || (*((_BYTE *)a2 + 16) & 0x20) != 0);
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
