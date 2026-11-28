/*
 * XREFs of ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804725AC
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x180477E00 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ??0CConflictDialogDataDecorator@@IEAA@XZ @ 0x180471810 (--0CConflictDialogDataDecorator@@IEAA@XZ.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x1804742E0 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 *     ?_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@@Z @ 0x18047747C (-_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCall.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::CreateInstance(
        struct IConflictDialogData *a1,
        struct IConflictDialogCallback *a2,
        const struct CMappingData *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CConflictDialogDataDecorator *v8; // rax
  CConflictDialogDataDecorator *v9; // rdi
  HRESULT v10; // ebx

  *ppv = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Bu, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
  v8 = (CConflictDialogDataDecorator *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CConflictDialogDataDecorator::CConflictDialogDataDecorator(v8);
  else
    v9 = 0LL;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_12:
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x4Cu,
        (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
        v10);
    return (unsigned int)v10;
  }
  v10 = CConflictDialogDataDecorator::_Initialize(v9, a1, a2, a3);
  if ( v10 >= 0 )
    v10 = QISearch(
            v9,
            &`CConflictDialogDataDecorator::QueryInterface'::`2'::s_rgQitab,
            &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
            ppv);
  CConflictDialogDataDecorator::Release(v9);
  if ( v10 < 0 )
    goto LABEL_12;
  return (unsigned int)v10;
}
