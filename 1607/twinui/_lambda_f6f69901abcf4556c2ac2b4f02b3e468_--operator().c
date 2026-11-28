/*
 * XREFs of _lambda_f6f69901abcf4556c2ac2b4f02b3e468_::operator() @ 0x18006D550
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18006C100 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@$00@Details@.c)
 *     ?ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ @ 0x18006D6A0 (-ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ.c)
 * Callees:
 *     ?GetOrientationPreferences@CImmersiveApp@@UEAAJPEAPEAUHWND__@@PEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18000E780 (-GetOrientationPreferences@CImmersiveApp@@UEAAJPEAPEAUHWND__@@PEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@@@Z @ 0x18006DB6C (-_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_f6f69901abcf4556c2ac2b4f02b3e468_::operator()(__int64 a1, DWORD a2)
{
  HWND v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r9
  enum ORIENTATION_PREFERENCE v6; // r9d
  HWND v7; // r8
  DWORD Ptr_high; // edx
  __int64 (__fastcall *v10)(enum ORIENTATION_PREFERENCE *, HWND *, enum ORIENTATION_PREFERENCE *); // rax
  enum ORIENTATION_PREFERENCE *v11; // rcx
  int OrientationPreferences; // eax
  enum ORIENTATION_PREFERENCE v13; // edi
  enum ORIENTATION_PREFERENCE v14; // [rsp+40h] [rbp+8h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp+10h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF

  dwProcessId = a2;
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v4 + 144);
  if ( v5 )
  {
    if ( !*(_DWORD *)(v4 + 108) )
    {
      v6 = ORIENTATION_PREFERENCE_NONE;
      v7 = 0LL;
      Ptr_high = HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[9].Ptr);
LABEL_4:
      CRotationManagerSync::_SetAutoRotationConfiguration((CRotationManagerSync *)v4, Ptr_high, v7, v6);
      return 0LL;
    }
    v10 = *(__int64 (__fastcall **)(enum ORIENTATION_PREFERENCE *, HWND *, enum ORIENTATION_PREFERENCE *))(*(_QWORD *)v5 + 520LL);
    v11 = *(enum ORIENTATION_PREFERENCE **)(v4 + 144);
    if ( v10 == CImmersiveApp::GetOrientationPreferences )
      OrientationPreferences = CImmersiveApp::GetOrientationPreferences(v11, &hWnd, &v14);
    else
      OrientationPreferences = v10(v11, &hWnd, &v14);
    if ( OrientationPreferences >= 0 )
    {
      v13 = ORIENTATION_PREFERENCE_NONE;
      dwProcessId = 0;
      if ( hWnd )
      {
        GetWindowThreadProcessId(hWnd, &dwProcessId);
        Ptr_high = dwProcessId;
        v3 = hWnd;
      }
      else
      {
        v13 = v14;
        Ptr_high = HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[9].Ptr);
        dwProcessId = Ptr_high;
      }
      v4 = *(_QWORD *)(a1 + 8);
      v6 = v13;
      v7 = v3;
      goto LABEL_4;
    }
  }
  return 0LL;
}
