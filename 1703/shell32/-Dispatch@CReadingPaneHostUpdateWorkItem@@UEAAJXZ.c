/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180397FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000A880 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x1803986F8 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803991CC (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v2; // ebp
  __int64 v3; // rax
  CMarshaledInterface *v4; // rcx
  BOOL v5; // edi
  __int64 v6; // rdx
  HRESULT v7; // eax
  BOOL v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  IUnknown **v11; // rcx
  __int64 result; // rax
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  BOOL value; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = *((_QWORD *)this + 12);
    v4 = (CReadingPaneHostUpdateWorkItem *)((char *)this + 72);
    v2 = -2147467259;
    *(_DWORD *)(v3 + 332) = 1;
    punk = 0LL;
    if ( !*(_QWORD *)v4 )
      goto LABEL_25;
    v2 = CMarshaledInterface::_Unmarshal(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk, 1);
    if ( v2 < 0 )
      goto LABEL_25;
    v5 = 0;
    v6 = *(_QWORD *)(*((_QWORD *)this + 12) + 344LL);
    if ( v6 )
    {
      if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))punk->lpVtbl[2].AddRef)(
             punk,
             v6,
             0x10000000LL,
             &value) >= 0 )
        v5 = value;
    }
    else
    {
      v5 = 1;
    }
    v7 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", &value);
    v8 = value;
    if ( v7 < 0 )
      v8 = 0;
    if ( (unsigned int)IsReadingPaneEnabled()
      && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 12) + 336LL)) )
    {
      if ( !v5 && !*((_DWORD *)this + 23) && v8 )
        goto LABEL_25;
      if ( v8 )
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(
          *((CReadingPaneModuleHost **)this + 12),
          *((struct IPropertyBag **)this + 13));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v9, &Shell32_ReadingPaneModule_Load_Start);
      if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*((_QWORD *)this + 12) + 312LL) + 24LL))(
             *(_QWORD *)(*((_QWORD *)this + 12) + 312LL),
             punk) < 0 )
        goto LABEL_25;
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 12) + 312LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 12) + 312LL));
      v11 = (IUnknown **)*((_QWORD *)this + 12);
      if ( v10 >= 0 )
      {
        IUnknown_Set(v11 + 43, punk);
LABEL_25:
        *(_DWORD *)(*((_QWORD *)this + 12) + 332LL) = 0;
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
        goto LABEL_26;
      }
    }
    else
    {
      if ( !v8 )
        goto LABEL_25;
      v11 = (IUnknown **)*((_QWORD *)this + 12);
    }
    CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)v11, *((struct IPropertyBag **)this + 13));
    goto LABEL_25;
  }
LABEL_26:
  result = (unsigned int)v2;
  *(_DWORD *)(*((_QWORD *)this + 12) + 328LL) = 0;
  return result;
}
