/*
 * XREFs of ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x1800AE300
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
std::shared_ptr<BroadcastDVRActiveAppInfo> *__fastcall std::make_shared<BroadcastDVRActiveAppInfo>(
        std::shared_ptr<BroadcastDVRActiveAppInfo> *result)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  std::_Ref_count_base *Rep; // rcx

  v2 = operator new(0x50uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
    {
      memset_0(v2 + 4, 0, 0x40uLL);
      *((_WORD *)v3 + 16) = 0;
      *(_WORD *)((char *)v3 + 35) = 0;
      *((_BYTE *)v3 + 37) = 0;
      *((_QWORD *)v3 + 5) = 0LL;
      v3[12] = 0;
      *((_QWORD *)v3 + 7) = 0LL;
      *((_QWORD *)v3 + 9) = 0LL;
    }
  }
  else
  {
    v3 = 0LL;
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  Rep = result->_Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  result->_Rep = (std::_Ref_count_base *)v3;
  result->_Ptr = (BroadcastDVRActiveAppInfo *)(v3 + 4);
  return result;
}
