/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800B0340
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180012F60 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800B0578 (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x180347730 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  _QWORD *v7; // rdi
  int v8; // ecx
  __int64 v9; // rcx
  __int64 result; // rax
  __int128 v11; // xmm0
  __int128 v12; // [rsp+40h] [rbp-19h]
  int v13; // [rsp+50h] [rbp-9h] BYREF
  __int128 v14; // [rsp+54h] [rbp-5h]
  __int128 v15; // [rsp+64h] [rbp+Bh]
  int v16; // [rsp+75h] [rbp+1Ch]

  v3 = (_QWORD *)((char *)this + 592);
  if ( *((_QWORD *)this + 74) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 55) + 120LL))(*((_QWORD *)this + 55));
    *v3 = 0LL;
  }
  v7 = (_QWORD *)((char *)this + 608);
  if ( *((_QWORD *)this + 76) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 136LL))(*((_QWORD *)this + 16));
  memset_0(&v13, 0, 0x2DuLL);
  *(_QWORD *)&v12 = 0LL;
  DWORD2(v12) = a2->cx;
  v8 = *((_DWORD *)this + 150) | 9;
  HIDWORD(v12) = a2->cy;
  v13 = v8;
  v16 = 1;
  v14 = v12;
  if ( a3 )
  {
    v11 = (__int128)*a3;
    v13 = v8 | 2;
    v15 = v11;
  }
  v9 = *v7;
  if ( *v7 )
  {
    *v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  result = DwmpCreateSharedThumbnailVisual(*((_QWORD *)this + 73), *((_QWORD *)this + 72), 2LL, &v13);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 16) + 128LL))(
             *((_QWORD *)this + 16),
             *v7,
             1LL);
  return result;
}
