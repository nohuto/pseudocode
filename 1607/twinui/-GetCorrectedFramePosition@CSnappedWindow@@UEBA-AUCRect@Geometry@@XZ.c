/*
 * XREFs of ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x18005D360
 * Callers:
 *     ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x18005CB10 (-_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV-$CCoSi.c)
 * Callees:
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x180037DB0 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z @ 0x1800445AC (-DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA-AW4ExtendRectFlags@1@W4SnapRegion@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetExtendedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1800E9210 (-GetExtendedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__m128i *__fastcall CSnappedWindow::GetCorrectedFramePosition(__int64 a1, __m128i *a2)
{
  void (*v4)(void); // rax
  CImmersiveMonitor *v5; // rcx
  int (*v6)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int v7; // eax
  char v8; // dl
  LONG top; // ecx
  LONG left; // eax
  LONG right; // eax
  LONG bottom; // ecx
  __m128i v14; // [rsp+20h] [rbp-30h]
  struct tagRECT v15; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(void (**)(void))(*(_QWORD *)a1 + 48LL);
  if ( (char *)v4 == (char *)CSnappedWindow::GetExtendedFramePosition )
    CSnappedWindow::GetExtendedFramePosition();
  else
    v4();
  if ( SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)*(unsigned int *)(a1 + 40)) )
  {
    v5 = *(CImmersiveMonitor **)(a1 + 24);
    v15 = 0LL;
    v6 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)v5 + 88LL);
    v7 = v6 == CImmersiveMonitor::GetWorkArea
       ? CImmersiveMonitor::GetWorkArea(v5, &v15)
       : ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v6)(v5, &v15);
    if ( v7 >= 0 )
    {
      v8 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(*(_DWORD *)(a1 + 40));
      top = HIDWORD(a2->m128i_i64[0]);
      left = _mm_cvtsi128_si32(*a2);
      if ( (v8 & 1) != 0 )
        left = v15.left;
      v14.m128i_i32[0] = left;
      right = a2->m128i_i64[1];
      if ( (v8 & 2) != 0 )
        right = v15.right;
      v14.m128i_i32[2] = right;
      if ( (v8 & 4) != 0 )
        top = v15.top;
      v14.m128i_i32[1] = top;
      bottom = HIDWORD(*(unsigned __int128 *)a2);
      if ( (v8 & 8) != 0 )
        bottom = v15.bottom;
      v14.m128i_i32[3] = bottom;
      *a2 = v14;
    }
  }
  return a2;
}
