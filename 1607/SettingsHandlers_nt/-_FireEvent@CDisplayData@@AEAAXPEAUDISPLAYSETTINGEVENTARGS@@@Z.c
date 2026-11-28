/*
 * XREFs of ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800DDF9C
 * Callers:
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7A90 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 *     ?LoadData@CDisplayData@@UEAAJXZ @ 0x1800DAAC0 (-LoadData@CDisplayData@@UEAAJXZ.c)
 *     ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800DB700 (-SetPrimaryView@CDisplayData@@UEAAJH@Z.c)
 *     ?SetStereoEnabled@CDisplayData@@UEAAJH@Z @ 0x1800DB820 (-SetStereoEnabled@CDisplayData@@UEAAJH@Z.c)
 *     ?SetViewOrientation@CDisplayData@@UEAAJHK@Z @ 0x1800DB8A0 (-SetViewOrientation@CDisplayData@@UEAAJHK@Z.c)
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800DBA60 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DC8B0 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCBF8 (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCEF4 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z @ 0x1800DD368 (-_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

void __fastcall CDisplayData::_FireEvent(CDisplayData *this, struct DISPLAYSETTINGEVENTARGS *a2)
{
  int i; // ebx
  _DWORD *v5; // rax
  PVOID Ptr; // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 18);
    if ( v5 )
      LODWORD(v5) = *v5;
    if ( i >= (int)v5 )
      break;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 18), i);
    (*(void (__fastcall **)(PVOID, CDisplayData *, struct DISPLAYSETTINGEVENTARGS *, int *))(*(_QWORD *)Ptr + 24LL))(
      Ptr,
      this,
      a2,
      &v7);
  }
}
