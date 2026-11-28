/*
 * XREFs of ?_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z @ 0x180563098
 * Callers:
 *     ?_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z @ 0x180563210 (-_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18014083C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_PaintAutoGutter@CDropFeedbackItem@@AEAAXPEAUIDCompThumbnail@@W4AutoGutterSide@@@Z @ 0x180562B24 (-_PaintAutoGutter@CDropFeedbackItem@@AEAAXPEAUIDCompThumbnail@@W4AutoGutterSide@@@Z.c)
 *     ?_RegisterAutoGutter@CDropFeedbackItem@@AEAAJW4AutoGutterSide@@AEBUCRect@Geometry@@@Z @ 0x180562B68 (-_RegisterAutoGutter@CDropFeedbackItem@@AEAAJW4AutoGutterSide@@AEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CDropFeedbackItem::_UpdateAutoGutter(__int64 a1, int a2, _DWORD *a3, unsigned int a4)
{
  __int64 *v7; // rbx
  char v8; // bp
  int v9; // edx
  __int64 *v10; // rbx
  __int64 v11; // rdx
  char v12; // bp
  char v13; // r15
  __int64 v15[2]; // [rsp+30h] [rbp-38h] BYREF

  v15[0] = 0LL;
  if ( a2 == 0x2000 )
  {
    v7 = (__int64 *)(a1 + 240);
    v8 = 1;
    if ( *(_QWORD *)(a1 + 240) )
      goto LABEL_7;
    v9 = 0;
  }
  else
  {
    v7 = (__int64 *)(a1 + 248);
    v8 = 0;
    if ( *(_QWORD *)(a1 + 248) )
      goto LABEL_7;
    v9 = 1;
  }
  CDropFeedbackItem::_RegisterAutoGutter(a1, v9, a3);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(v15, v7);
  v10 = (__int64 *)v15[0];
  if ( v15[0] )
  {
    v11 = v8 != 0 ? 64 : 128;
    v12 = (*(_DWORD *)(a1 + 160) & (unsigned int)v11) != 0;
    v13 = (*(_DWORD *)(a1 + 72) & (unsigned int)v11) != 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v15[0] + 32LL))(v15[0], v11, a4, 0LL);
    if ( v12 != v13 )
      CDropFeedbackItem::_PaintAutoGutter(a1, v10, 0);
    if ( *(_BYTE *)(a1 + 157) )
    {
      if ( (*(_DWORD *)(a1 + 72) & 0x80000) != 0 )
        a4 = 0;
      (*(void (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD))(*v10 + 24))(v10, a3, a4, 0LL);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
}
