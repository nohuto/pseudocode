/*
 * XREFs of ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18020C7A8
 * Callers:
 *     CreateInfoTipFromItem2 @ 0x18020D190 (CreateInfoTipFromItem2.c)
 * Callees:
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E96B4 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

CInfoTip *__fastcall CInfoTip::CInfoTip(CInfoTip *this, char *a2, struct IShellFolder *a3, const ITEMIDLIST *a4)
{
  HINSTANCE v8; // rax
  HMODULE hLibModule; // [rsp+40h] [rbp+8h] BYREF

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
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    StringCchCopyW((char *)this + 220, 1024LL, a2);
  }
  else
  {
    hLibModule = 0LL;
    v8 = Shell32Instance::get((Shell32Instance *)&hLibModule);
    LoadStringW(v8, (unsigned __int16)a2, (LPWSTR)this + 110, 1024);
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
  Pidl_Set((volatile __int64 *)this + 5, a4);
  return this;
}
