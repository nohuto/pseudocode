/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804AC3EC
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804AAFB0 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804AB0E4 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18006EE00 (--0-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x18021F8C0 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804ABD84 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x18051F420 (BindCtx_RegisterUIWindow.c)
 */

__int64 __fastcall CSendToMenu::_InvokeDropOnShellItem(__int64 a1, __int64 *a2, EdpHelpers *a3, unsigned int a4)
{
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r9
  BOOL v13[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  struct IDataObject *v15; // [rsp+40h] [rbp-48h] BYREF

  v8 = BindCtx_RegisterUIWindow(0LL, a3, &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, const GUID *, GUID *, BOOL *))(*a2 + 24))(
           a2,
           v14,
           &BHID_SFUIObject,
           &GUID_00000122_0000_0000_c000_000000000046,
           v13);
    if ( v8 >= 0 )
    {
      CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>(&v15);
      v9 = *a2;
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v15);
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(v9 + 40))(a2, 0LL, v10);
      v8 = CSendToMenu::_DoDragDrop(a1, a3, *(IUnknown **)v13, v11, a4, v15);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v15);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
