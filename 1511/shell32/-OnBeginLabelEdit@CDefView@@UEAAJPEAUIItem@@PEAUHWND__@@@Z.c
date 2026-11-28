/*
 * XREFs of ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x1802AD950
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHBeginLabelEdit @ 0x18050DBF8 (SHBeginLabelEdit.c)
 */

__int64 __fastcall CDefView::OnBeginLabelEdit(CDefView *this, struct IItem *a2, HWND a3)
{
  __int64 v3; // rax
  int v6; // ebx
  const struct _ITEMIDLIST_ABSOLUTE **v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi
  BOOL v10; // esi
  const ITEMIDLIST *v11; // rax
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF

  v3 = *(_QWORD *)a2;
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(v3 + 72))(
         a2,
         &IHID_RealizeAndGetChildID,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v15);
  if ( v6 >= 0 )
  {
    LODWORD(v14) = 0;
    v7 = (const struct _ITEMIDLIST_ABSOLUTE **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
    v8 = *((_QWORD *)this + 64);
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v8 + 24LL);
      if ( v9 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 64), 0xDu, v7, (unsigned __int16 *)&v14);
      else
        v9(*((IUnknown ***)this + 64), 13u, v7, (unsigned __int16 *)&v14);
    }
    v10 = (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 122)) & 0x80000000) != 0x80000000;
    v11 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
    v6 = SHBeginLabelEdit(*((IShellFolder **)this + 26), v11, a3, v10);
    if ( v6 )
    {
      MessageBeep(0);
      v6 = -2147467259;
    }
    else
    {
      v12 = *((_DWORD *)this + 118);
      if ( (v12 & 0x80000) != 0 )
        *((_DWORD *)this + 118) = v12 | 0x100000;
      *((_DWORD *)this + 118) |= 0x20u;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  return (unsigned int)v6;
}
