/*
 * XREFs of ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800DA410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800DE8AC (-_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     ?_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z @ 0x1800DF52C (-_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewRect(HDPA *this, int a2, struct tagRECT *a3, unsigned int a4)
{
  unsigned int v8; // ebp
  _QWORD *Ptr; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  int v12; // eax
  tagRECT *v13; // rcx
  int v14; // r9d
  int v15; // edx
  bool v16; // r8
  struct _ViewData *v17; // rax
  struct DISPLAYCONFIG_MODE_INFO *SourceModeInfo; // rdi
  UINT32 height; // ecx
  UINT32 width; // eax
  char v22; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)&a3->left = 0LL;
  *(_QWORD *)&a3->right = 0LL;
  v8 = -2147467259;
  if ( *((_BYTE *)this + 19) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    v10 = Ptr;
    if ( Ptr )
    {
      v11 = *Ptr;
      v12 = a4
          ? (*(__int64 (__fastcall **)(_QWORD *, struct tagRECT *))(v11 + 104))(v10, a3)
          : (*(unsigned __int64 (__fastcall **)(_QWORD *, struct tagRECT *))(v11 + 64))(v10, a3);
      v8 = v12;
      if ( v12 >= 0 )
      {
        if ( !CDisplayData::_IsValidResolution(a3) )
        {
          v14 = 0x7FFFFFFF;
          v15 = 2147482623;
LABEL_23:
          SetRect(v13, v15, 0, v14, 768);
          return v8;
        }
        if ( !a4 && !(*(unsigned int (__fastcall **)(_QWORD *))(*v10 + 136LL))(v10) && !a3->left && !a3->top )
          OffsetRect(a3, 0x7FFFFFFF - a3->right, 0);
      }
    }
  }
  else
  {
    if ( !CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0) )
    {
      v14 = 1024;
      v15 = 0;
      v13 = a3;
      goto LABEL_23;
    }
    v17 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, v16);
    if ( v17 )
    {
      SourceModeInfo = CDisplayData::_GetSourceModeInfo((CDisplayData *)this, *((_DWORD *)v17 + 3), a4);
      if ( SourceModeInfo )
      {
        if ( (*((int (__fastcall **)(HDPA *, _QWORD, char *, _QWORD))*this + 22))(this, (unsigned int)a2, &v22, a4) >= 0
          && (v22 & 1) != 0 )
        {
          height = SourceModeInfo->sourceMode.height;
          width = SourceModeInfo->sourceMode.width;
        }
        else
        {
          height = SourceModeInfo->sourceMode.width;
          width = SourceModeInfo->sourceMode.height;
        }
        SetRect(
          a3,
          SourceModeInfo->sourceMode.position.x,
          SourceModeInfo->sourceMode.position.y,
          SourceModeInfo->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + height,
          SourceModeInfo->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + width);
        return 0;
      }
    }
  }
  return v8;
}
