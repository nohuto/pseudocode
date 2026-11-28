/*
 * XREFs of ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x180441710
 * Callers:
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x180440068 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1801A2080 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x180441F8C (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x180442034 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::MinNoteHeightHack::GatherData(
        NotesManager::MinNoteHeightHack *this,
        const struct tagRECT *a2,
        LONG a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  LONG top; // ebx
  int ScaleFactorForRect; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  if ( a2->top > 0 )
  {
    v14 = 0LL;
    if ( !(unsigned int)anonymous_namespace_::GetMinimumSizeInRawPixels(*(_QWORD *)(*(_QWORD *)this + 16LL), &v14)
      && a3 >= SHIDWORD(v14)
      && a3 < a2->top + HIDWORD(v14) )
    {
      v15 = 0LL;
      if ( !(unsigned int)anonymous_namespace_::GetMinimumSizeInEffectivePixels(
                            *(_QWORD *)(*(_QWORD *)this + 16LL),
                            &v15) )
      {
        v14 = 0LL;
        v6 = *(_QWORD *)(*(_QWORD *)this + 24LL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v14);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 5209LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v7);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
          return v8;
        }
        top = a2->top;
        ScaleFactorForRect = GetScaleFactorForRect(a2);
        HIDWORD(v15) -= (int)((double)top * (100.0 / (double)ScaleFactorForRect));
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 80LL))(v14, &v15);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 5213LL;
          goto LABEL_10;
        }
        *((_BYTE *)this + 8) = 1;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      }
    }
  }
  return 0LL;
}
