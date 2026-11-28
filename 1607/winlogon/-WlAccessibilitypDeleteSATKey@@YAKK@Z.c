/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x1400283D0
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F680 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400282FC (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400203E0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x140038A08 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x140038DC4 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 */

__int64 __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  __int64 result; // rax
  int v2; // eax
  HKEY v3; // rcx
  WCHAR *v4; // rdi
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  HANDLE ProcessHeap; // rax
  LPCWSTR lpSubKey; // [rsp+38h] [rbp+10h] BYREF

  lpSubKey = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpSubKey);
  if ( !(_DWORD)result )
  {
    v2 = EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1425786171_61694091_FeatureDescriptorDetails);
    v4 = (WCHAR *)lpSubKey;
    if ( v2 )
      v5 = SafeRegDeleteTree(v3, (const unsigned __int16 *)lpSubKey);
    else
      v5 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, lpSubKey);
    v6 = v5;
    if ( v5 == 2 )
      v6 = 0;
    if ( v6
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v6);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
    return v6;
  }
  return result;
}
