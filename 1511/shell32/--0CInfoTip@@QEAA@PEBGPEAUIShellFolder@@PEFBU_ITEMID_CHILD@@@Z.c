/*
 * XREFs of ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18025D28C
 * Callers:
 *     CreateInfoTipFromItem2 @ 0x18025DAB0 (CreateInfoTipFromItem2.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

CInfoTip *__fastcall CInfoTip::CInfoTip(CInfoTip *this, char *a2, struct IShellFolder *a3, const ITEMIDLIST *a4)
{
  UINT v7; // edi
  HINSTANCE v8; // rax
  HMODULE v10; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  *((_DWORD *)this + 6) = 1;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    StringCchCopyW((char *)this + 220, 1024LL, a2);
  }
  else
  {
    v10 = 0LL;
    v7 = (unsigned __int16)a2;
    v8 = Shell32Instance::get((Shell32Instance *)&v10);
    LoadStringW(v8, v7, (LPWSTR)this + 110, 1024);
    Shell32Instance::~Shell32Instance(&v10);
  }
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
  Pidl_Set((volatile __int64 *)this + 5, a4);
  return this;
}
