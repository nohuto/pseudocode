/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801788A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x18003ED78 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     HDXA_Destroy @ 0x180044974 (HDXA_Destroy.c)
 *     IDLData_InitializeClipboardFormats @ 0x180045D84 (IDLData_InitializeClipboardFormats.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18006FC6C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x180178ADC (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x180178B88 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180178CF0 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180178F60 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180179C10 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x18017A12C (-_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z.c)
 *     GetClipFormatFlags @ 0x18017A368 (GetClipFormatFlags.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     HDXA_GetDefaultVerbHandler @ 0x1802B06C8 (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x18044A650 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  struct IShellFolder *v12; // rcx
  CFSDropTarget *v13; // rcx
  BOOL v14; // eax
  unsigned int v15; // eax
  HINSTANCE v16; // rcx
  HMENU v17; // rsi
  struct _DSA *v18; // rax
  struct _DSA *v19; // rdi
  _BYTE v21[68]; // [rsp+4Ch] [rbp-35h] BYREF
  __int64 v22; // [rsp+90h] [rbp+Fh]

  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode(v9, v8, v10) && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
    v11 = 7;
  else
    v11 = 0;
  v12 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v11;
  v14 = !(unsigned int)_IsBriefcaseTarget(v12)
     && CFSDropTarget::_CanMoveCopyHIDA(v13, a2, *((struct IShellFolder **)this + 3));
  *((_DWORD *)this + 29) = v14;
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6));
  *((_DWORD *)this + 15) = *a5;
  v15 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a3, a5, 0LL);
  v16 = g_hinst;
  *((_DWORD *)this + 14) = v15;
  *a5 = v15;
  v17 = SHLoadPopupMenu(v16, 0xC4u);
  if ( v17 )
  {
    v18 = g_pfn_DSA_Create(40, 4);
    v19 = v18;
    if ( v18 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v17, v18, 1) >= 0
        && GetMenuDefaultItem(v17, 0, 0) != -1 )
      {
        memset_0(v21, 0, 0x3CuLL);
        if ( (int)HDXA_GetDefaultVerbHandler(v19) >= 0 )
        {
          *((_DWORD *)this + 31) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 32LL))(
                                     v22,
                                     *((_QWORD *)this + 6)) >= 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
    }
    HDXA_Destroy(v19);
    DestroyMenu(v17);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  return 0LL;
}
