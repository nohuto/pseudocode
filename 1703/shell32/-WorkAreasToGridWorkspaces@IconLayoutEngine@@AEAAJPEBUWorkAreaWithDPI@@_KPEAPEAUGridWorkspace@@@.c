/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800CE10C
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800CDAD0 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x1800CE2AC (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800CE6B0 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct GridWorkspace **a4)
{
  unsigned int v4; // ebx
  struct GridWorkspace *v9; // r9
  int v10; // r12d
  struct GridWorkspace *v11; // r15
  __m128i v12; // xmm3
  int v13; // r8d
  int v14; // r10d
  IconLayoutEngine *v15; // rcx
  int v16; // r11d
  __int128 v18; // [rsp+20h] [rbp-40h]
  __int64 v19; // [rsp+48h] [rbp-18h]
  struct GridWorkspace *v20; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = 0;
  *a4 = 0LL;
  if ( *((_DWORD *)this + 42) && *((_DWORD *)this + 43) )
  {
    wil::make_unique_nothrow<GridWorkspace [0]>(&v20, a3);
    v9 = v20;
    if ( v20 )
    {
      v10 = 0;
      if ( a3 )
      {
        v11 = v20;
        do
        {
          v19 = *((_QWORD *)a2 + 2);
          v12 = *(__m128i *)a2;
          v13 = (int)v19 * *((_DWORD *)this + 42) / 96;
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a2, 8)) - _mm_cvtsi128_si32(*(__m128i *)a2);
          LODWORD(v18) = v14 / v13;
          DWORD1(v18) = (int)(_mm_srli_si128(*(__m128i *)a2, 8).m128i_i32[1] - HIDWORD(*(_QWORD *)a2))
                      / ((int)v19
                       * *((_DWORD *)this + 43)
                       / 96);
          DWORD2(v18) = IconLayoutEngine::CalculateGutterSize(this, v14, v13);
          a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
          ++v10;
          HIDWORD(v18) = IconLayoutEngine::CalculateGutterSize(
                           v15,
                           _mm_cvtsi128_si32(_mm_srli_si128(v12, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v12, 4)),
                           v16);
          *(_OWORD *)v11 = v18;
          *((_DWORD *)v11 + 4) = HIDWORD(v19);
          v11 = (struct GridWorkspace *)((char *)v11 + 20);
        }
        while ( v10 < a3 );
      }
      *a4 = v9;
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17C,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)0x8007000ELL);
    }
    CZeroInitNew::operator delete(0LL);
  }
  else
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
  }
  return v4;
}
