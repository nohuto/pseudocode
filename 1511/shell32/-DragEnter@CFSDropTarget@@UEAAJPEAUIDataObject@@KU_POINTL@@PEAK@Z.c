/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447CA0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     SHLoadPopupMenu @ 0x1800C50B0 (SHLoadPopupMenu.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800CB05C (IDLData_InitializeClipboardFormats.c)
 *     HDXA_Destroy @ 0x1800CC480 (HDXA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     HDXA_GetDefaultVerbHandler @ 0x180253554 (HDXA_GetDefaultVerbHandler.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180448CCC (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1804490CC (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180449734 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x18044AD94 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x18044B394 (-_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18044C178 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     GetClipFormatFlags @ 0x18044CBD0 (GetClipFormatFlags.c)
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  struct IShellFolder *v9; // rcx
  CFSDropTarget *v10; // rcx
  BOOL v11; // eax
  unsigned int v12; // eax
  HINSTANCE v13; // rcx
  HMENU v14; // r15
  struct _DSA *v15; // rax
  struct _DSA *v16; // r14
  UINT MenuDefaultItem; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdi
  _DWORD v22[2]; // [rsp+20h] [rbp-61h] BYREF
  __int64 v23; // [rsp+28h] [rbp-59h]
  __int64 v24; // [rsp+30h] [rbp-51h]
  __int64 v25; // [rsp+38h] [rbp-49h]
  __int64 v26; // [rsp+40h] [rbp-41h]
  int v27; // [rsp+48h] [rbp-39h]
  _BYTE v28[68]; // [rsp+4Ch] [rbp-35h] BYREF
  __int64 v29; // [rsp+90h] [rbp+Fh] BYREF

  if ( *((_BYTE *)this + 128) )
    return 2147549183LL;
  IDLData_InitializeClipboardFormats();
  v9 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = 0;
  v11 = !(unsigned int)_IsBriefcaseTarget(v9)
     && CFSDropTarget::_CanMoveCopyHIDA(v10, a2, *((struct IShellFolder **)this + 3));
  *((_DWORD *)this + 29) = v11;
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((_QWORD *)this + 6), (char *)this + 64, (char *)this + 68);
  *((_DWORD *)this + 15) = *a5;
  v12 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a3, a5, 0LL);
  v13 = g_hinst;
  *((_DWORD *)this + 14) = v12;
  *a5 = v12;
  v14 = SHLoadPopupMenu(v13, 0xC4u);
  if ( v14 )
  {
    v15 = g_pfn_DSA_Create(40, 4);
    v16 = v15;
    if ( v15 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((CFSDropTarget *)((char *)this - 16), v14, v15, 1) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v14, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v18 = *((_QWORD *)this + 4);
          v22[1] = 0;
          v25 = 0LL;
          v26 = 0LL;
          v23 = v18;
          v22[0] = 104;
          v24 = (unsigned __int16)(MenuDefaultItem - 4096);
          v27 = 1;
          memset_0(v28, 0, 0x3CuLL);
          if ( (int)HDXA_GetDefaultVerbHandler(v16, (__int64)v22, v19, &v29) >= 0 )
          {
            v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 32LL))(v29, *((_QWORD *)this + 6));
            v21 = v29;
            *((_DWORD *)this + 31) = v20 >= 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
        }
      }
    }
    HDXA_Destroy(v16);
    DestroyMenu(v14);
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  return 0LL;
}
