/*
 * XREFs of ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1803AE4EC
 * Callers:
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1803AE72C (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     MarshalToGIT @ 0x180127D28 (MarshalToGIT.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1803AEA54 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::DoNavigateAndSelect(
        CNavigateAndSelectAsync *this,
        IUnknown *punk,
        struct IShellItem *a3)
{
  int v5; // esi
  signed int LastError; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_SInPlaceBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = MarshalToGIT((__int64)ppvOut, (__int64)&GUID_000214e2_0000_0000_c000_000000000046, (_DWORD *)this + 1);
    if ( v5 >= 0 )
    {
      v5 = MarshalToGIT((__int64)a3, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (_DWORD *)this + 2);
      if ( v5 >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this);
        if ( SHCreateThread(CNavigateAndSelectAsync::s_InvokeThreadProc, this, 0x28u, 0LL) )
        {
          v5 = 0;
        }
        else
        {
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
          if ( v5 < 0 )
            CNavigateAndSelectAsync::Release(this);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
