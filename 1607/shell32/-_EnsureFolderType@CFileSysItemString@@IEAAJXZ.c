/*
 * XREFs of ?_EnsureFolderType@CFileSysItemString@@IEAAJXZ @ 0x1801761B4
 * Callers:
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x180175788 (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180175A70 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?GetFolderType@CFSFolder@@UEAAJPEAU_GUID@@@Z @ 0x1801724F0 (-GetFolderType@CFSFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSysItemString::_EnsureFolderType(CFileSysItemString *this)
{
  IShellFolder *v2; // rax
  IShellFolder *v3; // rcx
  HRESULT v4; // ebx
  struct _GUID *v5; // rdx
  __int64 (__fastcall *v6)(const ITEMIDLIST **, struct _GUID *); // rax
  HRESULT FolderType; // eax
  CFSFolder *v9; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  ppv = 0LL;
  v2 = (IShellFolder *)*((_QWORD *)this + 72);
  if ( v2 )
    v3 = v2 + 6;
  else
    v3 = 0LL;
  v4 = SHBindToObject(v3, *((LPCITEMIDLIST *)this + 75), 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(void *, GUID *, CFSFolder **))ppv)(
           ppv,
           &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
           &v9);
    if ( v4 >= 0 )
    {
      v5 = (struct _GUID *)((char *)this + 1156);
      v6 = *(__int64 (__fastcall **)(const ITEMIDLIST **, struct _GUID *))(*(_QWORD *)v9 + 24LL);
      if ( v6 == CFSFolder::GetFolderType )
        FolderType = CFSFolder::GetFolderType((const ITEMIDLIST **)v9, v5);
      else
        FolderType = v6((const ITEMIDLIST **)v9, v5);
      v4 = FolderType;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v4;
}
