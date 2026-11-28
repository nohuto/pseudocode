/*
 * XREFs of ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800D8C9C
 * Callers:
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800CC130 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 *     ?LoadData@CDisplayData@@UEAAJXZ @ 0x1800D56E0 (-LoadData@CDisplayData@@UEAAJXZ.c)
 *     ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800D63A0 (-SetPrimaryView@CDisplayData@@UEAAJH@Z.c)
 *     ?SetStereoEnabled@CDisplayData@@UEAAJH@Z @ 0x1800D64D0 (-SetStereoEnabled@CDisplayData@@UEAAJH@Z.c)
 *     ?SetViewOrientation@CDisplayData@@UEAAJHK@Z @ 0x1800D6550 (-SetViewOrientation@CDisplayData@@UEAAJHK@Z.c)
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800D6730 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z @ 0x1800D8050 (-_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

void __fastcall CDisplayData::_FireEvent(CDisplayData *this, struct DISPLAYSETTINGEVENTARGS *a2)
{
  int i; // esi
  _DWORD *v5; // rax
  PVOID Ptr; // rdi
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
