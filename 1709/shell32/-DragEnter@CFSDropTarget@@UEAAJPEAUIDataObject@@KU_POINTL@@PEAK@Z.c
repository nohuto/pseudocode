/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B91B0
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180029D6C (IDLData_InitializeClipboardFormats.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180064C10 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18007A9F8 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     HDXA_Destroy @ 0x180081CF4 (HDXA_Destroy.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     HDXA_GetDefaultVerbHandler @ 0x1802000B0 (HDXA_GetDefaultVerbHandler.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x1803B9ABC (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x1803BA254 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1803BA5F8 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1803BAB8C (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1803BBB8C (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803BCB54 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     GetClipFormatFlags @ 0x1803BD72C (GetClipFormatFlags.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  CFSDropTarget *v12; // rcx
  int v13; // eax
  struct IShellFolder *v14; // r8
  unsigned int v15; // eax
  HINSTANCE v16; // rcx
  HMENU v17; // rsi
  struct _DSA *v18; // rax
  struct _DSA *v19; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  _DWORD v23[2]; // [rsp+20h] [rbp-61h] BYREF
  __int64 v24; // [rsp+28h] [rbp-59h]
  __int64 v25; // [rsp+30h] [rbp-51h]
  __int64 v26; // [rsp+38h] [rbp-49h]
  __int64 v27; // [rsp+40h] [rbp-41h]
  int v28; // [rsp+48h] [rbp-39h]
  _BYTE v29[68]; // [rsp+4Ch] [rbp-35h] BYREF
  __int64 v30; // [rsp+90h] [rbp+Fh] BYREF

  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode(v10, v9, v11) && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
    v13 = 7;
  else
    v13 = 0;
  v14 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v13;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v12, a2, v14);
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
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v17, v18, 1) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v17, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v21 = *((_QWORD *)this + 4);
          v23[1] = 0;
          v26 = 0LL;
          v27 = 0LL;
          v24 = v21;
          v23[0] = 104;
          v28 = 1;
          v25 = (unsigned __int16)(MenuDefaultItem - 4096);
          memset_0(v29, 0, 0x3CuLL);
          if ( (int)HDXA_GetDefaultVerbHandler(v19, (__int64)v23, v22, &v30) >= 0 )
          {
            *((_DWORD *)this + 31) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 32LL))(
                                       v30,
                                       *((_QWORD *)this + 6)) >= 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
          }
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
