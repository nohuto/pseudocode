/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18006F500
 * Callers:
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1800CCE50 (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180070988 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x180070B64 (-_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x18034D304 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  CEdgeUiManager *v5; // rbp
  int v6; // ebx
  CEdgeUiManager *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rdx

  v2 = (_QWORD *)((char *)this + 120);
  v3 = 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    while ( *(void **)(*v2 + 8 * v3) != a2 )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 16) )
        goto LABEL_4;
    }
    return 0;
  }
  else
  {
LABEL_4:
    v5 = (CEdgeUiManager *)((char *)this - 120);
    v6 = -2147023728;
    if ( CEdgeUiManager::_IsDeviceSupported((CEdgeUiManager *)((char *)this - 120), a2) )
    {
      v6 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v5, a2);
      if ( v6 >= 0 )
      {
        v8 = v2[1];
        v6 = 0;
        if ( v8 != v2[3]
          || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                     v2,
                     v8 + 1),
              v6 >= 0) )
        {
          v9 = (_QWORD *)(*v2 + 8 * v2[1]++);
          if ( v9 )
            *v9 = a2;
        }
        if ( v6 < 0 )
          CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v7, a2);
      }
    }
  }
  return (unsigned int)v6;
}
