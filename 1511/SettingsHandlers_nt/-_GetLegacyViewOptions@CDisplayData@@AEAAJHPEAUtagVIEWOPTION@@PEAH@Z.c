/*
 * XREFs of ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D90E4
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D4390 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800D55CC (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800D8AB0 (-_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z.c)
 *     ?_GetLegacyViewMonitors@CDisplayData@@AEAAHH_N@Z @ 0x1800D9094 (-_GetLegacyViewMonitors@CDisplayData@@AEAAHH_N@Z.c)
 *     ?_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z @ 0x1800D9BB8 (-_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

__int64 __fastcall CDisplayData::_GetLegacyViewOptions(HDPA *this, int a2, struct tagVIEWOPTION *a3, int *a4)
{
  struct tagVIEWOPTION *v5; // rbx
  unsigned int v8; // esi
  int v9; // r15d
  bool IsViewActive; // al
  bool v11; // di
  CDisplayData *v12; // rcx
  unsigned __int16 *ViewOptionText; // rax
  CDisplayData *v14; // rcx
  unsigned __int16 *v15; // rax
  CDisplayData *v16; // rcx
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rax
  bool IsPrimaryView; // [rsp+30h] [rbp-48h]

  v5 = a3;
  v8 = 0;
  IsPrimaryView = CDisplayData::IsPrimaryView(this, a2);
  v9 = 0;
  IsViewActive = CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0);
  v11 = IsViewActive;
  if ( *a4 >= 6 )
  {
    if ( IsViewActive && (int)CDisplayData::_GetLegacyViewMonitors(this, a2) > 1 )
    {
      ViewOptionText = CDisplayData::_GetViewOptionText(v12, 0x145u, -1, -1);
      CDisplayData::_FillViewOption((CDisplayData *)this, (__int64)v5, 4LL, (__int64)ViewOptionText, -1, -1);
      v9 = 1;
      if ( !IsPrimaryView )
      {
        v15 = CDisplayData::_GetViewOptionText(v14, 0x141u, -1, -1);
        v9 = 2;
        CDisplayData::_FillViewOption((CDisplayData *)this, (__int64)v5 + 24, 2LL, (__int64)v15, a2, -1);
      }
    }
    else
    {
      if ( !GetSystemMetrics(88) )
      {
        v17 = CDisplayData::_GetViewOptionText(v16, 0x13Du, a2, -1);
        v5 = a3;
        CDisplayData::_FillViewOption((CDisplayData *)this, (__int64)a3, v11 ? 4 : 0, (__int64)v17, a2, -1);
        v9 = 1;
      }
      if ( !IsPrimaryView )
      {
        v18 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v9), 0x141u, -1, -1);
        CDisplayData::_FillViewOption((CDisplayData *)this, (__int64)v5 + 24 * v9++, v11 ? 2 : 4, (__int64)v18, a2, -1);
      }
    }
  }
  else
  {
    v8 = 1;
  }
  *a4 = v9;
  return v8;
}
