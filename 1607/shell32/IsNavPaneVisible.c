/*
 * XREFs of IsNavPaneVisible @ 0x1804F8C1C
 * Callers:
 *     IsFolderTreeVisible @ 0x1804F8B9C (IsFolderTreeVisible.c)
 * Callees:
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x18007CE54 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsNavPaneVisible(IUnknown *punk, __int64 a2, __int64 a3, const struct _GUID *a4)
{
  unsigned int v5; // ebx
  struct _GUID v7; // [rsp+30h] [rbp-18h] BYREF
  BOOL v8; // [rsp+58h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  v7 = EP_NavPane;
  v5 = 0;
  if ( (int)CanShowPaneAux(L"PageSpaceControlSizer_Visible", &GUID_NULL, &v7, a4, punk, (int *)&ppvOut) >= 0
    && ((unsigned __int8)ppvOut & 2) == 0 )
  {
    v8 = 1;
    if ( IUnknown_QueryService(
           punk,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PageSpaceControlSizer_Visible", &v8, 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    return v8;
  }
  return v5;
}
