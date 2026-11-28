/*
 * XREFs of ?ThumbnailDataReady@CConflictDialogData@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1804761D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 */

__int64 __fastcall CConflictDialogData::ThumbnailDataReady(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rdi
  unsigned int v10; // [rsp+20h] [rbp-18h]

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v10 = a3;
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x6Au,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a2);
  }
  if ( *(_BYTE *)(a1 + 28) && (v8 = *(_QWORD *)(a1 + 64)) != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, unsigned int))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             a3,
             a4,
             v10);
  else
    return 1LL;
}
