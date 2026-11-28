/*
 * XREFs of CanShowPaneAux @ 0x1801175A0
 * Callers:
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x18009D3CC (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     IsNavPaneVisible @ 0x180505BC8 (IsNavPaneVisible.c)
 * Callees:
 *     IUnknown_GetExplorerPaneState @ 0x18008B1F0 (IUnknown_GetExplorerPaneState.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18009BDF0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 CanShowPaneAux(LPCWSTR propName, _QWORD *a2, __int128 *a3, ...)
{
  __int128 v3; // xmm0
  IPropertyBag *v5; // rbx
  IUnknown *v7; // rcx
  __int64 v8; // rax
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  bool v11; // zf
  int lpVtbl; // eax
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 value; // [rsp+58h] [rbp+20h] BYREF
  va_list valuea; // [rsp+58h] [rbp+20h]
  IUnknown *punk; // [rsp+60h] [rbp+28h]
  IPropertyBag *ppvOut; // [rsp+68h] [rbp+30h] BYREF
  va_list ppvOuta; // [rsp+68h] [rbp+30h]
  va_list va2; // [rsp+70h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(ppvOuta, a3);
  va_start(valuea, a3);
  value = va_arg(ppvOuta, _QWORD);
  punk = va_arg(ppvOuta, IUnknown *);
  va_copy(va2, ppvOuta);
  ppvOut = va_arg(va2, IPropertyBag *);
  v3 = *a3;
  v5 = ppvOut;
  LODWORD(value) = 0;
  v13 = v3;
  v7 = punk;
  LODWORD(ppvOut->lpVtbl) = 2;
  IUnknown_GetExplorerPaneState(v7, (__int64)&v13, (unsigned int *)valuea);
  if ( (value & 0x20000) == 0 )
  {
    v8 = *(_QWORD *)&GUID_NULL.Data1 - *a2;
    if ( *(_QWORD *)&GUID_NULL.Data1 == *a2 )
      v8 = *(_QWORD *)GUID_NULL.Data4 - a2[1];
    if ( (!v8 || !(unsigned int)SHWindowsPolicy(a2))
      && IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)ppvOuta) >= 0 )
    {
      if ( PSPropertyBag_ReadBOOL(ppvOut, propName, (BOOL *)valuea) >= 0 )
      {
        v11 = (_DWORD)value == 0;
        LODWORD(v5->lpVtbl) = 4;
        lpVtbl = (int)v5->lpVtbl;
        if ( !v11 )
          lpVtbl = 12;
        LODWORD(v5->lpVtbl) = lpVtbl;
      }
      Release = ppvOut->lpVtbl->Release;
      if ( (char *)Release == (char *)CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
      else
        ((void (__fastcall *)(IPropertyBag *))Release)(ppvOut);
    }
  }
  return 0LL;
}
