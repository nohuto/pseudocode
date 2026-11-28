/*
 * XREFs of ?_GetDisplayStringForVerb@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@PEAGH@Z @ 0x18021331C
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_GetDisplayStringForVerb(__int64 a1, __int64 a2, WCHAR *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  UINT v10; // edx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 72);
  v4 = 0;
  if ( !v3 )
    goto LABEL_7;
  *(GUID *)SecuritySet = GUID_NULL;
  v6 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v3 + 24LL))(v3, SecuritySet);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x387,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = *(_QWORD *)SecuritySet - 0x4B6C294201BDDA41LL;
  if ( *(_QWORD *)SecuritySet == 0x4B6C294201BDDA41LL )
    v9 = *(_QWORD *)&SecuritySet[2] - 0xC275F87535AA1A2LL;
  v10 = 51394;
  if ( v9 )
LABEL_7:
    v10 = 51201;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v10, a3, 128) - 1) > 0x7F )
  {
    v4 = -2147024774;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x38D,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)0x8007007ALL);
  }
  return v4;
}
