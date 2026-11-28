/*
 * XREFs of ?_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z @ 0x1800D8050
 * Callers:
 *     ?ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D3300 (-ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800D8310 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800D8C9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800D9854 (-_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18020E7F4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 */

__int64 __fastcall CDisplayData::_ApplyVSAForce(CDisplayData *this, const struct tagVIEWOPTION *a2, char a3)
{
  int v5; // edx
  const struct _TargetInfo *TargetInfoFromTargetIndex; // rax
  int v7; // r8d
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // rdx
  int v12; // [rsp+28h] [rbp-50h]
  _QWORD v13[5]; // [rsp+50h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 27) == -1 )
  {
    v5 = *((_DWORD *)a2 + 4);
    *((_DWORD *)this + 27) = v5;
    TargetInfoFromTargetIndex = CDisplayData::_GetTargetInfoFromTargetIndex(this, v5);
    v7 = *((_DWORD *)this + 6);
    v8 = *((_QWORD *)this + 7);
    v9 = *(_DWORD *)TargetInfoFromTargetIndex;
    LODWORD(TargetInfoFromTargetIndex) = *((_DWORD *)this + 27);
    v12 = v9;
    *((_DWORD *)this + 28) = v9;
    v10 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 116) = a3;
    *((_BYTE *)this + 20) = 0;
    _BuildDisplayIndex(v8, v10, v7, (_DWORD)this + 72, (_DWORD)TargetInfoFromTargetIndex, v12);
    CDisplayData::_BuildViewList(this);
    v13[0] = 0x200000018LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    CDisplayData::_FireEvent(this, (struct DISPLAYSETTINGEVENTARGS *)v13);
  }
  return 2147500037LL;
}
