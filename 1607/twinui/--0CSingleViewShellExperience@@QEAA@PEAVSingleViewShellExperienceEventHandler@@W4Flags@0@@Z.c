/*
 * XREFs of ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180110740
 * Callers:
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x1800DB6B8 (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ??0CSoftLandingExperienceManager@@QEAA@XZ @ 0x1800DC77C (--0CSoftLandingExperienceManager@@QEAA@XZ.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x1800DCB38 (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ??0CExpansionExperienceManager@@QEAA@XZ @ 0x1800DCD7C (--0CExpansionExperienceManager@@QEAA@XZ.c)
 *     ??0CJumpViewExperienceManager@@QEAA@XZ @ 0x1800E1C9C (--0CJumpViewExperienceManager@@QEAA@XZ.c)
 *     ??0CCortanaExperienceManager@@QEAA@XZ @ 0x1800F45EC (--0CCortanaExperienceManager@@QEAA@XZ.c)
 *     ??0CStartExperienceManager@@QEAA@XZ @ 0x1800FC63C (--0CStartExperienceManager@@QEAA@XZ.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18010FA78 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x180137F7C (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ??0CDevicePickerExperienceManager@@QEAA@XZ @ 0x180362090 (--0CDevicePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CQuickConnectExperienceManager@@QEAA@XZ @ 0x180368C78 (--0CQuickConnectExperienceManager@@QEAA@XZ.c)
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x180371F58 (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18037C5A0 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSingleViewShellExperience::CSingleViewShellExperience(__int64 a1, __int64 a2, int a3)
{
  signed __int32 v3; // eax
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 52) = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 1;
  *(_QWORD *)(a1 + 88) = a2;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext, 1u);
  *(_DWORD *)(a1 + 156) = a3;
  *(_DWORD *)(a1 + 152) = v3 + 1;
  result = a1;
  *(_DWORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_BYTE *)(a1 + 172) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 208) = 0;
  return result;
}
