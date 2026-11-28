/*
 * XREFs of ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x180341148
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D00D0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800D124C (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803403A8 (-CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY.c)
 *     ?_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x180340AF0 (-_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_StartGetStateTask(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        unsigned int a3,
        int a4)
{
  HRESULT v7; // ebx
  struct _DSA *v8; // rcx
  const unsigned __int16 *ItemPtr; // rax
  const struct _GUID *v11; // [rsp+30h] [rbp-30h]
  struct IShellItemArray *v12; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  void *v14; // [rsp+50h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(
         *((IUnknown **)this + 9),
         (const GUID *const)&SID_VerbStateTaskCB,
         &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
         &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = CRegistryVerbsContextMenu::_EnsureTaskScheduler(this);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      CRegistryVerbsContextMenu::_GetShellItemArray(this, &v12);
      v8 = (struct _DSA *)*((_QWORD *)this + 15);
      v14 = 0LL;
      ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(v8, a4);
      v7 = CreateVerbStateTask(
             *((struct IUnknown **)this + 9),
             (struct IVerbStateTaskCallBack *)ppvOut,
             v12,
             *((HKEY *)this + 14),
             ItemPtr + 8,
             a3,
             v11,
             &v14);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, CRegistryVerbsContextMenu *, int))(**((_QWORD **)this + 24)
                                                                                                 + 24LL))(
               *((_QWORD *)this + 24),
               v14,
               &CLSID_ShellFileDefExt,
               this,
               0x10000000);
        if ( v7 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
