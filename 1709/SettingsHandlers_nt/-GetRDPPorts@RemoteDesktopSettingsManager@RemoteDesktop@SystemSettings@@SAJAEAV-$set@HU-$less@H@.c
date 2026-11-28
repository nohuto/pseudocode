/*
 * XREFs of ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x180031DC8
 * Callers:
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800322F0 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Insert_nohint@AEBHU_Nil@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@1@_NAEBHU_Nil@1@@Z @ 0x18002F750 (--$_Insert_nohint@AEBHU_Nil@std@@@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1800315FC (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(__int64 *a1)
{
  int AllRDPWinstation; // eax
  __int64 v3; // r8
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 i; // rbx
  _BYTE v8[16]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF

  try
  {
    v9 = 0LL;
    v10 = 0LL;
    AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v9);
    v5 = AllRDPWinstation;
    if ( AllRDPWinstation >= 0 )
    {
      for ( i = v9; i != *((_QWORD *)&v9 + 1); i += 72LL )
      {
        v12 = *(_DWORD *)(i + 68);
        std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_nohint<int const &,std::_Nil>(
          a1,
          (__int64)v8,
          v3,
          &v12,
          byte_1803C4407);
      }
      if ( (_QWORD)v9 )
        operator delete((void *)v9);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xEA,
        (__int64)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
        (const char *)(unsigned int)AllRDPWinstation);
      if ( (_QWORD)v9 )
        operator delete((void *)v9);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF3,
                           (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
                           v4);
  }
  return result;
}
