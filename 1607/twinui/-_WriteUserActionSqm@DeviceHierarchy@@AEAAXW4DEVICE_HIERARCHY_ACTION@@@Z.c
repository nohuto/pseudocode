/*
 * XREFs of ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1805BCE60
 * Callers:
 *     ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1805BBD10 (-OnDestroy@DeviceHierarchy@@UEAAXXZ.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805BBD80 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1805BC3F0 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall DeviceHierarchy::_WriteUserActionSqm(__int64 a1, unsigned int a2)
{
  bool v4; // bl
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 Children; // rax
  DirectUI::Element **v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Value *v15; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 464) )
  {
    v4 = 0;
    v5 = StrToID(L"eCheckPrintingPad");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
    if ( Descendent )
    {
      v15 = 0LL;
      Children = DirectUI::Element::GetChildren(Descendent, &v15);
      if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v8 = *(DirectUI::Element ***)(Children + 8);
        else
          v8 = (DirectUI::Element **)(Children + 8);
        v4 = DirectUI::Element::GetLayoutPos(*v8) != -3;
      }
      CValuePtr::Release(&v15);
      if ( v4 )
        goto LABEL_16;
    }
    v11 = StrToID(L"RunningSharesUI");
    v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
    if ( v12 )
    {
      if ( DirectUI::Element::GetLayoutPos(v12) != -3 )
      {
        v4 = 1;
LABEL_16:
        LOBYTE(v10) = v4;
        LOBYTE(v9) = *(_BYTE *)(a1 + 436);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 464) + 96LL))(
          *(_QWORD *)(a1 + 464),
          v9,
          a2,
          v10);
        return;
      }
      v4 = 0;
    }
    v13 = StrToID(L"eProgressLauncher");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v13);
    if ( v14 )
      v4 = DirectUI::Element::GetLayoutPos(v14) != -3;
    goto LABEL_16;
  }
}
