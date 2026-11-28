/*
 * XREFs of ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x180410A20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z @ 0x180412734 (-_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z.c)
 */

__int64 __fastcall CProperTreeHost::ItemPrePaint(
        CProperTreeHost *this,
        HDC a2,
        struct tagRECT *a3,
        struct NSTCCUSTOMDRAW *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 *a7)
{
  int v7; // ebx
  CProperTreeHost *v9; // rcx
  DWORD SysColor; // eax
  const unsigned __int16 *v11; // r8
  unsigned int v12; // edx
  int v14; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  *a7 = 0LL;
  if ( (a4->uItemState & 0x41) == 0 )
  {
    v7 = ((__int64 (__fastcall *)(IShellItem *, __int64, int *))a4->psi->lpVtbl->GetAttributes)(
           a4->psi,
           67117056LL,
           &v14);
    if ( v7 >= 0 )
    {
      if ( (v14 & 0x4000000) != 0 )
      {
        v9 = (CProperTreeHost *)(a4->uItemState & 0x11);
        if ( (a4->uItemState & 0x11) == 0x11 )
        {
LABEL_5:
          SysColor = GetSysColor(14);
LABEL_11:
          *a5 = SysColor;
          return (unsigned int)v7;
        }
        v11 = L"AltColor";
        v12 = 16711680;
LABEL_10:
        SysColor = CProperTreeHost::_GetRegColor(v9, v12, v11);
        goto LABEL_11;
      }
      if ( (v14 & 0x2000) != 0 )
      {
        if ( (a4->uItemState & 0x11) == 0x11 )
          goto LABEL_5;
        v11 = L"AltEncryptionColor";
        v12 = 889363;
        goto LABEL_10;
      }
    }
  }
  return (unsigned int)v7;
}
