/*
 * XREFs of ?GetViewColor@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D9420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800DE8AC (-_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewColor(HDPA *this, int a2, unsigned int *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rax
  unsigned int v9; // eax
  struct _ViewData *v10; // rax
  struct DISPLAYCONFIG_MODE_INFO *SourceModeInfo; // rax

  v4 = 0;
  if ( *((_BYTE *)this + 19) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    v9 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 112LL))(Ptr, a4);
  }
  else
  {
    v10 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, (bool)a3);
    SourceModeInfo = CDisplayData::_GetSourceModeInfo((CDisplayData *)this, *((_DWORD *)v10 + 3), a4);
    if ( !SourceModeInfo )
      return (unsigned int)-2147467259;
    switch ( SourceModeInfo->targetMode.targetVideoSignalInfo.hSyncFreq.Numerator )
    {
      case 1u:
        v9 = 8;
        break;
      case 2u:
        v9 = 16;
        break;
      case 3u:
        v9 = 24;
        break;
      default:
        v9 = 32;
        break;
    }
  }
  *a3 = v9;
  return v4;
}
