/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180409670
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001D824 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x180409E70 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x18040A9EC (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v1; // r14d
  __int64 v3; // rax
  CMarshaledInterface *v4; // rcx
  BOOL v5; // ebp
  __int64 v6; // r15
  int v7; // eax
  IUnknown **v8; // rcx
  __int64 result; // rax
  IUnknown *punk; // [rsp+20h] [rbp-48h] BYREF
  BOOL v11; // [rsp+28h] [rbp-40h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = *((_QWORD *)this + 12);
    v4 = (CReadingPaneHostUpdateWorkItem *)((char *)this + 72);
    *(_DWORD *)(v3 + 332) = 1;
    punk = 0LL;
    v1 = -2147467259;
    if ( !*(_QWORD *)v4 )
      goto LABEL_23;
    v1 = CMarshaledInterface::_Unmarshal(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk, 1);
    if ( v1 < 0 )
      goto LABEL_23;
    v5 = 0;
    v6 = *(_QWORD *)(*((_QWORD *)this + 12) + 344LL);
    if ( v6 )
    {
      if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))punk->lpVtbl[2].AddRef)(
             punk,
             v6,
             0x10000000LL,
             &v11) >= 0 )
        v5 = v11;
    }
    else
    {
      v5 = 1;
    }
    SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", &v11, 0);
    if ( (unsigned int)IsReadingPaneEnabled()
      && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 12) + 336LL)) )
    {
      if ( !v5 && !*((_DWORD *)this + 23) && v11 )
        goto LABEL_23;
      if ( v11 )
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(
          *((CReadingPaneModuleHost **)this + 12),
          *((struct IPropertyBag **)this + 13));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ReadingPaneModule_Load_Start);
      if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*((_QWORD *)this + 12) + 312LL) + 24LL))(
             *(_QWORD *)(*((_QWORD *)this + 12) + 312LL),
             punk) < 0 )
        goto LABEL_23;
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 12) + 312LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 12) + 312LL));
      v8 = (IUnknown **)*((_QWORD *)this + 12);
      if ( v7 >= 0 )
      {
        IUnknown_Set(v8 + 43, punk);
LABEL_23:
        *(_DWORD *)(*((_QWORD *)this + 12) + 332LL) = 0;
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
        goto LABEL_24;
      }
    }
    else
    {
      if ( !v11 )
        goto LABEL_23;
      v8 = (IUnknown **)*((_QWORD *)this + 12);
    }
    CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)v8, *((struct IPropertyBag **)this + 13));
    goto LABEL_23;
  }
LABEL_24:
  result = (unsigned int)v1;
  *(_DWORD *)(*((_QWORD *)this + 12) + 328LL) = 0;
  return result;
}
