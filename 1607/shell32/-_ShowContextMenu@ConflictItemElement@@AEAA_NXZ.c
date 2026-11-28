/*
 * XREFs of ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804AACB4
 * Callers:
 *     ?OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804AAB20 (-OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x180079DA8 (GetParentAndChildIDListFromItem.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x1803E2E40 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ @ 0x1804AABC4 (-_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ.c)
 *     Create_ContextMenuWithoutVerbs @ 0x1804F5C94 (Create_ContextMenuWithoutVerbs.c)
 */

bool __fastcall ConflictItemElement::_ShowContextMenu(ConflictItemElement *this)
{
  int ParentAndChildIDListFromItem; // ebx
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 TopLevelHWND; // rax
  struct IUnknown *v7; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v9; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  struct IUnknown *v11; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25),
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v12,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v3 = v12;
    v9 = 0LL;
    v4 = *v12;
    TopLevelHWND = ConflictItemElement::_GetTopLevelHWND(this);
    ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, LPVOID *, GUID *, _QWORD, struct IUnknown **))(v4 + 80))(
                                     v3,
                                     TopLevelHWND,
                                     1LL,
                                     &pv,
                                     &GUID_000214e4_0000_0000_c000_000000000046,
                                     0LL,
                                     &v9);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((__int64 *)&v7, (__int64 *)&v9);
      v11 = 0LL;
      if ( (int)Create_ContextMenuWithoutVerbs(v9) >= 0 )
        ATL::AtlComPtrAssign(&v7, v11);
      Point = 0LL;
      GetCursorPos(&Point);
      ParentAndChildIDListFromItem = SHTrackContextMenu((struct IContextMenu *)v7, 0LL, 0, Point.x, Point.y, 0LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
    }
    CoTaskMemFree(pv);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  ++*(_DWORD *)(*((_QWORD *)this + 26) + 44LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  return ParentAndChildIDListFromItem >= 0;
}
