/*
 * XREFs of ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800322F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180006234 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_K$$QEAPEBG@Z @ 0x18002F2C8 (--$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002F8F0 (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x180030094 (--1GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@Q.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x180031DC8 (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180033730 (-StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180033E38 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@HV?$allocator@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@2@XZ @ 0x180035F54 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@HV-$allocator@H@std@@@std@@@std@@QEAAPEAU-$_.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@V32@0@Z @ 0x1800368F0 (-erase@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@std@@@std@@QEAA-AV-$_Tree_c.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067EC8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180068CC0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008A624 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18011DB90 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        HSTRING *a2)
{
  int RDPPorts; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  __int64 **v7; // rdi
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 *i; // rax
  SystemSettings::DataModel **v13; // rax
  HSTRING *v14; // r8
  SystemSettings::DataModel *v15; // rcx
  int String; // eax
  int v17[2]; // [rsp+20h] [rbp-1E8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-1E0h]
  const WCHAR *v19; // [rsp+30h] [rbp-1D8h] BYREF
  _QWORD v20[2]; // [rsp+38h] [rbp-1D0h] BYREF
  SystemSettings::DataModel *v21[2]; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-1B0h]
  unsigned __int64 v23; // [rsp+60h] [rbp-1A8h]
  void *v24[4]; // [rsp+68h] [rbp-1A0h] BYREF
  void *v25[5]; // [rsp+88h] [rbp-180h] BYREF
  _QWORD v26[40]; // [rsp+B0h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v20[1] = -2LL;
  try
  {
    v18 = 0LL;
    *(_QWORD *)v17 = std::_Tree_alloc<0,std::_Tree_base_types<int>>::_Buyheadnode(this);
    v23 = 7LL;
    v22 = 0LL;
    LOWORD(v21[0]) = 0;
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v26,
      (__int64)"GetPortStatusActivity");
    v26[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v26);
    RDPPorts = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts((__int64 *)v17);
    v4 = RDPPorts;
    if ( RDPPorts >= 0 )
    {
      v7 = *(__int64 ***)v17;
      v8 = **(__int64 ***)v17;
      while ( v8 != (__int64 *)v7 )
      {
        v9 = std::to_wstring(v25);
        v10 = std::operator+<unsigned short>((__int64)v24, v9, L",");
        std::wstring::append(v21, v10, 0LL, -1LL);
        std::wstring::~wstring(v24);
        std::wstring::~wstring(v25);
        if ( !*((_BYTE *)v8 + 25) )
        {
          v11 = (__int64 *)v8[2];
          if ( *((_BYTE *)v11 + 25) )
          {
            for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v8 = i;
            v8 = i;
          }
          else
          {
            do
            {
              v8 = v11;
              v11 = (__int64 *)*v11;
            }
            while ( !*((_BYTE *)v11 + 25) );
          }
        }
      }
      if ( v22 )
        std::wstring::erase(v21, v22 - 1);
      v13 = v21;
      if ( v23 >= 8 )
        v13 = (SystemSettings::DataModel **)v21[0];
      v19 = (const WCHAR *)v13;
      v20[0] = v18;
      SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPListenerTelemetry<unsigned __int64,unsigned short const *>(
        (int *)v20,
        &v19);
      v15 = (SystemSettings::DataModel *)v21;
      if ( v23 >= 8 )
        v15 = v21[0];
      String = SystemSettings::DataModel::WindowsCreateString(v15, (const unsigned __int16 *)a2, v14);
      if ( String < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          634LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)String);
      wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v26);
      SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v26);
      std::wstring::~wstring((void **)v21);
      std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::erase(
        v17,
        v20,
        **(_QWORD **)v17,
        *(_QWORD *)v17);
      operator delete(*(void **)v17);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x26C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)RDPPorts);
      SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v26);
      std::wstring::~wstring((void **)v21);
      std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::erase(
        v17,
        v20,
        **(_QWORD **)v17,
        *(_QWORD *)v17);
      operator delete(*(void **)v17);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x280,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remoted"
                                         "esktopsettingshandler.cpp",
                           v5);
  }
  return result;
}
