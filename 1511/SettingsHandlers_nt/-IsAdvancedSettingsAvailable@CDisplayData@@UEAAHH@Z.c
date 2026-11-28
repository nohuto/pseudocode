/*
 * XREFs of ?IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z @ 0x1800D5400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DAA08 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x18020DF18 (-CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z.c)
 */

__int64 __fastcall CDisplayData::IsAdvancedSettingsAvailable(CDisplayData *this, int a2)
{
  unsigned int v2; // ebx
  bool v5; // r8
  bool v6; // r9
  struct DISPLAYCONFIG_PATH_INFO *v7; // rax
  struct DISPLAYCONFIG_SOURCE_DEVICE_NAME v9; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 18) )
    return 1;
  if ( a2 >= 0 && a2 < *((_DWORD *)this + 25) && CDisplayData::_IsViewActive(this, a2, 0) )
  {
    v7 = CDisplayData::_PathFromViewIndex(this, a2, v5, v6);
    if ( !CcdGetDisplayGdiViewName(v7->sourceInfo.adapterId, v7->sourceInfo.id, &v9) )
      return 1;
  }
  return v2;
}
