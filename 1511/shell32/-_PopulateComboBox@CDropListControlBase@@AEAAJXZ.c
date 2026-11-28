/*
 * XREFs of ?_PopulateComboBox@CDropListControlBase@@AEAAJXZ @ 0x18032AE04
 * Callers:
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18032C040 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDropListControlBase::_PopulateComboBox(HWND *this)
{
  HWND v1; // rax
  int v3; // esi
  unsigned int v4; // edi
  HWND v5; // rax
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+2Ch] [rbp-1Ch] BYREF

  v1 = *this;
  v8 = 0;
  v3 = (*((__int64 (__fastcall **)(HWND *, unsigned int *))v1 + 32))(this, &v8);
  if ( v3 >= 0 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= v8 )
        break;
      if ( (*((int (__fastcall **)(HWND *, _QWORD, unsigned int *))*this + 33))(this, v4, &v9) >= 0 && v9 <= 1 )
      {
        v5 = *this;
        lParam = 0LL;
        v3 = (*((__int64 (__fastcall **)(HWND *, _QWORD, LPARAM *))v5 + 31))(this, v4, &lParam);
        if ( v3 >= 0 )
        {
          SendMessageW(this[41], 0x14Au, (int)v4, lParam);
          CoTaskMemFree((LPVOID)lParam);
        }
      }
      ++v4;
    }
    while ( v3 >= 0 );
  }
  return (unsigned int)v3;
}
