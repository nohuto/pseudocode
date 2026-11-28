/*
 * XREFs of ?_Destroy@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEAUViewMonitorInfoAuto@@0@Z @ 0x180421B10
 * Callers:
 *     ??1MsaWindowManagerImpl@@UEAA@XZ @ 0x18041F028 (--1MsaWindowManagerImpl@@UEAA@XZ.c)
 *     ?_Reallocate@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@Z @ 0x180422AA0 (-_Reallocate@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX.c)
 *     ?erase@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewMonitorInfoAuto@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UViewMonitorInfoAuto@@@std@@@std@@@2@@Z @ 0x180422C60 (-erase@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAA-AV-$_V.c)
 * Callees:
 *     ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18041F148 (--1ViewMonitorInfoAuto@@QEAA@XZ.c)
 */

void __fastcall std::vector<ViewMonitorInfoAuto>::_Destroy(
        __int64 a1,
        ViewMonitorInfoAuto *a2,
        ViewMonitorInfoAuto *a3)
{
  ViewMonitorInfoAuto *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      ViewMonitorInfoAuto::~ViewMonitorInfoAuto(v4);
      v4 = (ViewMonitorInfoAuto *)((char *)v4 + 24);
    }
    while ( v4 != a3 );
  }
}
