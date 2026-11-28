/*
 * XREFs of ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180157CAC
 * Callers:
 *     CreateInfoTipFromItem2 @ 0x180157F40 (CreateInfoTipFromItem2.c)
 * Callees:
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CInfoTip *__fastcall CInfoTip::CInfoTip(CInfoTip *this, char *a2, struct IShellFolder *a3, const ITEMIDLIST *a4)
{
  HINSTANCE v9; // rax
  HMODULE v10; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  memset_0((char *)this + 56, 0, 0xA0uLL);
  *((_DWORD *)this + 54) = 0;
  memset_0((char *)this + 220, 0, 0x800uLL);
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    StringCchCopyW((char *)this + 220, 1024LL, a2);
  }
  else
  {
    v10 = 0LL;
    v9 = Shell32Instance::get((Shell32Instance *)&v10);
    LoadStringW(v9, (unsigned __int16)a2, (LPWSTR)this + 110, 1024);
    Shell32Instance::~Shell32Instance(&v10);
  }
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
  Pidl_Set((volatile __int64 *)this + 5, a4);
  return this;
}
