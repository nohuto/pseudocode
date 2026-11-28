/*
 * XREFs of ?_GetDisplayStringForVerb@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@PEAGH@Z @ 0x1805669A0
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_GetDisplayStringForVerb(__int64 a1, __int64 a2, WCHAR *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rax
  UINT v10; // edx
  int v11[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  if ( !v3 )
    goto LABEL_7;
  *(GUID *)v11 = GUID_NULL;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x131,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = *(_QWORD *)v11 - c_VerbIdStartUnpin;
  if ( *(_QWORD *)v11 == c_VerbIdStartUnpin )
    v9 = *(_QWORD *)&v11[2] - 0xC275F87535AA1A2LL;
  v10 = 51394;
  if ( v9 )
LABEL_7:
    v10 = 51201;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v10, a3, 128) - 1) > 0x7F )
  {
    v4 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)0x8007007ALL);
  }
  return v4;
}
