/*
 * XREFs of ?_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800DAFD8
 * Callers:
 *     ?_SetViewRect@CDisplayData@@AEAAJHPEBUtagRECT@@@Z @ 0x1800DAF64 (-_SetViewRect@CDisplayData@@AEAAJHPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800D93B8 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800D9504 (-_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_InvalidateTargetModes@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HI_N@Z @ 0x1800D9E30 (-_InvalidateTargetModes@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HI_N@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DB34C (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_SetViewResolution(CDisplayData *this, int a2, const struct tagPOINT *a3)
{
  int v5; // ebx
  PVOID Ptr; // rax
  struct _ViewData *v7; // rax
  int v8; // ebp
  struct _ViewData *v9; // r15
  int *v10; // rdi
  __int64 v11; // r11
  LONG x; // eax

  v5 = -2147467259;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), a2);
    v5 = (*(__int64 (__fastcall **)(PVOID, const struct tagPOINT *, __int64, __int64))(*(_QWORD *)Ptr + 168LL))(
           Ptr,
           a3,
           0xFFFFFFFFLL,
           1LL);
  }
  else
  {
    v7 = CDisplayData::_ViewDataFromViewIndex(this, a2, (bool)a3);
    v8 = 0;
    v9 = v7;
    if ( *((int *)v7 + 1) <= 0 )
      return (unsigned int)v5;
    v10 = (int *)((char *)v7 + 12);
    do
    {
      if ( CDisplayData::_GetSourceModeInfo(this, *v10, 0) )
      {
        if ( ((LOBYTE(CDisplayData::_GetPathInfo(this, *v10, 0)->targetInfo.rotation) - 1) & 1) != 0 )
        {
          *(_DWORD *)(v11 + 16) = a3->y;
          x = a3->x;
        }
        else
        {
          *(_DWORD *)(v11 + 16) = a3->x;
          x = a3->y;
        }
        *(_DWORD *)(v11 + 20) = x;
        CDisplayData::_InvalidateTargetModes(
          (CDisplayData *)(9LL * *v10),
          *((struct DISPLAYCONFIG_PATH_INFO **)this + 7),
          *((_DWORD *)this + 6),
          *(unsigned __int16 *)(*((_QWORD *)this + 7) + 72LL * *v10 + 14),
          1);
        v5 = 0;
      }
      ++v8;
      ++v10;
    }
    while ( v8 < *((_DWORD *)v9 + 1) );
  }
  if ( v5 >= 0 )
    *((_BYTE *)this + 20) = 0;
  return (unsigned int)v5;
}
