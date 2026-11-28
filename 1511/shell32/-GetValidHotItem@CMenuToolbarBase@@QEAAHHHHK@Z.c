/*
 * XREFs of ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1805500E8
 * Callers:
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1805507A4 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18054FD38 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::GetValidHotItem(HWND *this, int a2, int a3)
{
  int v3; // edi
  unsigned int ButtonCmd; // eax
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+28h] [rbp-40h]
  char v10; // [rsp+29h] [rbp-3Fh]

  v3 = a3;
  if ( a3 == -2 )
    v3 = SendMessageW(this[2], 0x418u, 0LL, 0LL) - 1;
  while ( v3 >= 0 && SendMessageW(this[2], 0x417u, v3, (LPARAM)&lParam) )
  {
    ButtonCmd = GetButtonCmd(this[2], v3);
    if ( (v9 & 4) != 0
      && (v10 & 1) == 0
      && (v9 & 8) == 0
      && (((*((__int64 (__fastcall **)(HWND *, _QWORD))*this + 15))(this, ButtonCmd) & 0x400) == 0
       || ((_DWORD)this[5][84] & 0x200000) != 0) )
    {
      return (unsigned int)v3;
    }
    v3 += a2;
  }
  return 0xFFFFFFFFLL;
}
