/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180178180
 * Callers:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x18011D820 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18011B76C (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x180178680 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x180426918 (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v1; // esi
  __int64 v3; // rax
  CMarshaledInterface *v4; // rcx
  BOOL v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  IUnknown **v9; // rcx
  int v10; // eax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  BOOL v12; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = *((_QWORD *)this + 12);
    v4 = (CReadingPaneHostUpdateWorkItem *)((char *)this + 72);
    *(_DWORD *)(v3 + 332) = 1;
    punk = 0LL;
    v1 = -2147467259;
    if ( !*(_QWORD *)v4 )
      goto LABEL_9;
    v1 = CMarshaledInterface::_Unmarshal(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk, 1);
    if ( v1 < 0 )
      goto LABEL_9;
    v5 = 0;
    v6 = *(_QWORD *)(*((_QWORD *)this + 12) + 344LL);
    if ( v6 )
    {
      if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))punk->lpVtbl[2].AddRef)(
             punk,
             v6,
             0x10000000LL,
             &v12) >= 0 )
        v5 = v12;
    }
    else
    {
      v5 = 1;
    }
    SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", &v12, 0);
    if ( (unsigned int)IsReadingPaneEnabled()
      && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 12) + 336LL)) )
    {
      if ( !v5 && !*((_DWORD *)this + 23) && v12 )
        goto LABEL_9;
      if ( v12 )
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(
          *((CReadingPaneModuleHost **)this + 12),
          *((struct IPropertyBag **)this + 13));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v7, &Shell32_ReadingPaneModule_Load_Start);
      if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*((_QWORD *)this + 12) + 312LL) + 24LL))(
             *(_QWORD *)(*((_QWORD *)this + 12) + 312LL),
             punk) < 0 )
        goto LABEL_9;
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 12) + 312LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 12) + 312LL));
      v9 = (IUnknown **)*((_QWORD *)this + 12);
      if ( v10 >= 0 )
      {
        IUnknown_Set(v9 + 43, punk);
        goto LABEL_9;
      }
    }
    else
    {
      if ( !v12 )
      {
LABEL_9:
        *(_DWORD *)(*((_QWORD *)this + 12) + 332LL) = 0;
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
        goto LABEL_10;
      }
      v9 = (IUnknown **)*((_QWORD *)this + 12);
    }
    CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)v9, *((struct IPropertyBag **)this + 13));
    goto LABEL_9;
  }
LABEL_10:
  result = (unsigned int)v1;
  *(_DWORD *)(*((_QWORD *)this + 12) + 328LL) = 0;
  return result;
}
