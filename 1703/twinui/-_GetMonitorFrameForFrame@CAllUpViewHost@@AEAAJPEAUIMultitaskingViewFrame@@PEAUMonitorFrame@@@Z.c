/*
 * XREFs of ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x18031B930
 * Callers:
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180319590 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180318734 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803187D8 (--4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180318888 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::_GetMonitorFrameForFrame(
        CAllUpViewHost *this,
        IMultitaskingViewFrame *pFrame,
        MonitorFrame *pMonitorFrame)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // edi
  MonitorFrame v11; // [rsp+20h] [rbp-38h] BYREF

  memset(&v11, 0, sizeof(v11));
  MonitorFrame::operator=(pMonitorFrame, (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
  MonitorFrame::~MonitorFrame(&v11);
  v11.spMonitor.ptr_ = 0LL;
  v11.spFrame.ptr_ = pFrame;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v11.spFrame);
  v6 = 0LL;
  v7 = 0LL;
  *(_OWORD *)&v11.spFilteredItemsByMonitor.ptr_ = 0LL;
  if ( this->_rgFrames._celem )
  {
    v8 = 0LL;
    while ( !(unsigned int)SHIsSameObject_4(
                             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_rgFrames._parray[v8].spFrame.ptr_,
                             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pFrame) )
    {
      ++v7;
      ++v8;
      if ( v7 >= this->_rgFrames._celem )
        goto LABEL_5;
    }
    v6 = v7;
    v9 = 0;
  }
  else
  {
LABEL_5:
    v9 = -2147319765;
  }
  MonitorFrame::~MonitorFrame(&v11);
  if ( v9 < 0 )
    return (unsigned int)v9;
  MonitorFrame::operator=(pMonitorFrame, (const Microsoft::WRL::ComPtr<IAppLayout> *)&this->_rgFrames._parray[v6]);
  return 0LL;
}
