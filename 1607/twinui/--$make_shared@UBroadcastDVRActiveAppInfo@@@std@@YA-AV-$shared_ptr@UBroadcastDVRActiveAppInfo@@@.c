/*
 * XREFs of ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x18017C5C0
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<BroadcastDVRActiveAppInfo>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  std::_Ref_count_base *v4; // rcx

  v2 = operator new(0x40uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
    {
      memset_0(v2 + 4, 0, 0x30uLL);
      *((_WORD *)v3 + 16) = 0;
      *((_BYTE *)v3 + 34) = 0;
      *((_QWORD *)v3 + 5) = 0LL;
      *((_QWORD *)v3 + 7) = 0LL;
    }
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = (std::_Ref_count_base *)a1[1];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  a1[1] = v3;
  *a1 = v3 + 4;
  return a1;
}
