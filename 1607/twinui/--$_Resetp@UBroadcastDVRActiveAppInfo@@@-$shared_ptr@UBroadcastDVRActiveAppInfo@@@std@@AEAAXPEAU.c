/*
 * XREFs of ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017ED50
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@$$T@Z @ 0x18017EDC4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@$$T@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  std::_Ref_count_base *v4; // rcx

  try
  {
    v2 = operator new(0x18uLL);
    v3 = v2;
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<BroadcastDVRActiveAppInfo>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    v4 = (std::_Ref_count_base *)a1[1];
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    a1[1] = v3;
    *a1 = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
}
