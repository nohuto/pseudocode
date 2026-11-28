/*
 * XREFs of ?OnINVOKECOMMAND@CBriefcaseViewCB@@AEAAJKI@Z @ 0x1802F8EE4
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802F9340 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     SHILCreateFromPath @ 0x1800D7230 (SHILCreateFromPath.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800D88BC (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSelectedObjects@CBriefcaseViewCB@@AEAAJPEAPEAUIDataObject@@@Z @ 0x1802F988C (-_GetSelectedObjects@CBriefcaseViewCB@@AEAAJPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnINVOKECOMMAND(WCHAR *this, __int64 a2, int a3)
{
  int v4; // r8d
  int v5; // r8d
  struct IDataObject *v7; // [rsp+20h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-18h] BYREF

  v4 = a3 - 148;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
    {
      if ( (int)CBriefcaseViewCB::_GetSelectedObjects((CBriefcaseViewCB *)this, &v7) < 0 )
        return 0LL;
      (*(void (__fastcall **)(_QWORD, struct IDataObject *, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 11) + 968LL) + 48LL))(
        *(_QWORD *)(*((_QWORD *)this + 11) + 968LL),
        v7,
        *((_QWORD *)this + 7));
      goto LABEL_6;
    }
    if ( v5 == 1 && (int)CBriefcaseViewCB::_GetSelectedObjects((CBriefcaseViewCB *)this, &v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct IDataObject *, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 11) + 968LL) + 40LL))(
        *(_QWORD *)(*((_QWORD *)this + 11) + 968LL),
        v7,
        *((_QWORD *)this + 7));
LABEL_6:
      ((void (__fastcall *)(struct IDataObject *))v7->lpVtbl->Release)(v7);
    }
  }
  else if ( SHILCreateFromPath(this + 310, &ppidl, 0LL) >= 0 )
  {
    if ( (int)SHGetUIObjectFromFullPIDL(ppidl, 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct IDataObject *, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 11) + 968LL) + 48LL))(
        *(_QWORD *)(*((_QWORD *)this + 11) + 968LL),
        v7,
        *((_QWORD *)this + 7));
      ((void (__fastcall *)(struct IDataObject *))v7->lpVtbl->Release)(v7);
    }
    CoTaskMemFree(ppidl);
  }
  return 0LL;
}
