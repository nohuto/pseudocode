/*
 * XREFs of ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x1804AC5E0
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1804AF06C (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1804AE494 (-_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_CalculateGlomFlags(
        CProjectionManager *this,
        HWND a2,
        struct IImmersiveApplication **a3,
        enum CProjectionManager::GlomFlags *a4)
{
  __int64 v5; // rbx
  int v8; // edi
  int v9; // ebx
  struct IImmersiveApplication *v10; // rax
  int v12; // [rsp+50h] [rbp+30h] BYREF
  int v13; // [rsp+60h] [rbp+40h] BYREF
  struct IImmersiveApplication *v14; // [rsp+68h] [rbp+48h] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 32);
  *(_DWORD *)a4 = 0;
  v14 = 0LL;
  v8 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v9 = (*(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplication **))(*(_QWORD *)v5 + 48LL))(v5, a2, &v14);
  if ( v9 >= 0 )
  {
    if ( CProjectionManager::_IsWindowPresentedInGlom(a2, v14) )
    {
      v8 = 1;
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v14 + 64LL))(v14, &v12) >= 0 )
      {
        if ( v12 )
        {
          v8 = 3;
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v14 + 72LL))(v14, &v13) >= 0 )
          {
            if ( v13 )
              v8 = 7;
          }
        }
      }
    }
    v10 = v14;
    v14 = 0LL;
    *a3 = v10;
    *(_DWORD *)a4 = v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v9;
}
