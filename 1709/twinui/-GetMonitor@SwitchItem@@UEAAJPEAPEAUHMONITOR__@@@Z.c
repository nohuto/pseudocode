/*
 * XREFs of ?GetMonitor@SwitchItem@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802FA1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItem::GetMonitor(SwitchItem *this, HMONITOR__ **pMonitor)
{
  unsigned __int64 cchStringData; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+30h] [rbp+8h] BYREF

  *pMonitor = 0LL;
  cchStringData = this->_propTitle._pProp._cchStringData;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v4 = (*(__int64 (__fastcall **)(unsigned __int64, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))(*(_QWORD *)cchStringData
                                                                                                + 56LL))(
         cchStringData,
         &spMonitor);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = spMonitor.ptr_->GetHandle(spMonitor.ptr_, pMonitor);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 71;
  }
  else
  {
    v6 = 70;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return v5;
}
