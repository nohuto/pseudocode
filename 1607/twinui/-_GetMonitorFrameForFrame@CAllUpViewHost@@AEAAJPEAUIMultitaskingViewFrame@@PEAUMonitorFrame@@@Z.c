/*
 * XREFs of ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180426D28
 * Callers:
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180426740 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x18001ACC8 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001AD3C (--4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x18001ADF4 (--1MonitorFrame@@QEAA@XZ.c)
 */

__int64 __fastcall CAllUpViewHost::_GetMonitorFrameForFrame(
        CAllUpViewHost *this,
        struct IUnknown *a2,
        struct MonitorFrame *a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // edi
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]

  v11 = 0LL;
  v12 = 0LL;
  MonitorFrame::operator=((__int64 *)a3, (__int64 *)&v11);
  MonitorFrame::~MonitorFrame((MonitorFrame *)&v11);
  *(_QWORD *)&v11 = 0LL;
  *((_QWORD *)&v11 + 1) = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11 + 1);
  v6 = 0LL;
  v7 = 0LL;
  v12 = 0LL;
  if ( *((_QWORD *)this + 34) )
  {
    v8 = 0LL;
    while ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 33) + v8 + 8), a2) )
    {
      ++v7;
      v8 += 32LL;
      if ( v7 >= *((_QWORD *)this + 34) )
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
  MonitorFrame::~MonitorFrame((MonitorFrame *)&v11);
  if ( v9 < 0 )
    return (unsigned int)v9;
  MonitorFrame::operator=((__int64 *)a3, (__int64 *)(*((_QWORD *)this + 33) + 32 * v6));
  return 0LL;
}
