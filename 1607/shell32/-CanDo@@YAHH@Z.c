/*
 * XREFs of ?CanDo@@YAHH@Z @ 0x18007212C
 * Callers:
 *     ?GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180071FE0 (-GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x18018EAAC (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028B458 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180322920 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x180072258 (--1-$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ.c)
 *     ?IsUndoRedoInProgress@CUndoManager@@UEAAJXZ @ 0x180072340 (-IsUndoRedoInProgress@CUndoManager@@UEAAJXZ.c)
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180072400 (-GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180072430 (-GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800724A0 (-QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetThreadUndoManager @ 0x180072630 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDo(int a1)
{
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(CUndoManager *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v5)(CUndoManager *__hidden); // rax
  __int64 (__fastcall **v7)(CUndoManager *__hidden, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v8)(CUndoManager *__hidden, unsigned __int16 **); // rax
  int LastUndoDescription; // eax
  BSTR bstrString; // [rsp+20h] [rbp-20h] BYREF
  CUndoManager *v12; // [rsp+28h] [rbp-18h] BYREF
  CUndoManager *v13; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  v12 = 0LL;
  if ( !(unsigned int)SHGetThreadUndoManager((void **)&v12) )
  {
    v13 = 0LL;
    v3 = **(__int64 (__fastcall ***)(CUndoManager *__hidden, const struct _GUID *, void **))v12;
    if ( v3 == CUndoManager::QueryInterface )
      Interface = CUndoManager::QueryInterface(v12, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (void **)&v13);
    else
      Interface = v3(v12, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (void **)&v13);
    if ( Interface < 0 )
      goto LABEL_13;
    v5 = *(__int64 (__fastcall **)(CUndoManager *__hidden))(*(_QWORD *)v13 + 168LL);
    if ( !(v5 == CUndoManager::IsUndoRedoInProgress
         ? CUndoManager::IsUndoRedoInProgress(v13)
         : ((unsigned int (*)(void))v5)()) )
      goto LABEL_13;
    bstrString = 0LL;
    v7 = *(__int64 (__fastcall ***)(CUndoManager *__hidden, const struct _GUID *, void **))v12;
    if ( a1 )
    {
      v8 = (__int64 (__fastcall *)(CUndoManager *__hidden, unsigned __int16 **))v7[12];
      if ( v8 == CUndoManager::GetLastUndoDescription )
      {
        LastUndoDescription = CUndoManager::GetLastUndoDescription(v12, &bstrString);
        goto LABEL_11;
      }
    }
    else
    {
      v8 = (__int64 (__fastcall *)(CUndoManager *__hidden, unsigned __int16 **))v7[13];
      if ( v8 == CUndoManager::GetLastRedoDescription )
      {
        LastUndoDescription = CUndoManager::GetLastRedoDescription(v12, &bstrString);
        goto LABEL_11;
      }
    }
    LastUndoDescription = v8(v12, &bstrString);
LABEL_11:
    if ( LastUndoDescription >= 0 )
    {
      v2 = 1;
      SysFreeString(bstrString);
    }
LABEL_13:
    ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(&v13);
  }
  ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(&v12);
  return v2;
}
