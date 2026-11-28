/*
 * XREFs of ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1805D158C
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18002DD6C (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18002DFBC (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ??4?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002FED8 (--4-$unique_ptr@U_WNF_CONTEXT@@U-$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEA.c)
 *     ??$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA?AV?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@XZ @ 0x18002FF1C (--$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA-AV-$unique_ptr@U_WNF_CONTEXT@@U-$default_dele.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
        CWcmListener *this,
        const struct _GUID *a2,
        struct _INTERFACE_PROPERTIES *a3,
        struct _WNF_STATE_NAME a4)
{
  void **unique; // rax
  int v8; // r8d
  CWcmListener *v9; // rcx
  struct _WNF_CONTEXT *v10; // rbx
  int v11; // edi
  __int64 v12; // rcx
  struct _WNF_CONTEXT *v14; // [rsp+20h] [rbp-38h] BYREF
  void *lpMem[6]; // [rsp+28h] [rbp-30h] BYREF

  lpMem[1] = (void *)-2LL;
  v14 = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Eu, (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  unique = (void **)wil::make_unique_nothrow<_WNF_CONTEXT,>(lpMem);
  wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::operator=((void **)&v14, unique);
  v9 = (CWcmListener *)lpMem[0];
  if ( lpMem[0] )
    CZeroInitNew::operator delete(lpMem[0]);
  v10 = v14;
  if ( v14 )
  {
    *(_QWORD *)v14 = this;
    *((_DWORD *)v10 + 2) = 3;
    *(struct _GUID *)((char *)v10 + 12) = *a2;
    *((_QWORD *)v10 + 4) = 0LL;
    *(struct _WNF_STATE_NAME *)((char *)v10 + 44) = a4;
    *((_QWORD *)a3 + 6) = v10;
    v11 = CWcmListener::_SubscribeWnf(v9, v10, v8);
    v12 = WPP_GLOBAL_Control;
    if ( v11 >= 0 )
    {
      v10 = 0LL;
      v14 = 0LL;
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Fu, (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = -2147024882;
  }
  if ( (_UNKNOWN *)v12 != &WPP_GLOBAL_Control && (*(_BYTE *)(v12 + 28) & 4) != 0 )
    WPP_SF_d(*(_QWORD *)(v12 + 16), 0x20u, (__int64)&WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v11);
  if ( v10 )
    CZeroInitNew::operator delete(v10);
  return (unsigned int)v11;
}
