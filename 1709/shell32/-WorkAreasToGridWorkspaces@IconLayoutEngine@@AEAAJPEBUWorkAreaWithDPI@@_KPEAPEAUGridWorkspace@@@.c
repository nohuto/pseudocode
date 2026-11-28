/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x180060100
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18005F9BC (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D7C60 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x180060030 (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800608E8 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct GridWorkspace **a4)
{
  unsigned int v4; // edi
  struct GridWorkspace *v9; // rbx
  int i; // r12d
  __m128i v11; // xmm3
  int v12; // r8d
  int v13; // r9d
  IconLayoutEngine *v14; // rcx
  int v15; // r10d
  __int64 v16; // r11
  int v18; // [rsp+20h] [rbp-40h]
  int v19[10]; // [rsp+20h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-18h]
  struct GridWorkspace *v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = 0;
  *a4 = 0LL;
  if ( *((_DWORD *)this + 42) && *((_DWORD *)this + 43) )
  {
    wil::make_unique_nothrow<GridWorkspace [0]>(&v21, a3);
    v9 = v21;
    if ( v21 )
    {
      for ( i = 0; i < a3; *(_DWORD *)(v16 + 16) = HIDWORD(v20) )
      {
        v20 = *((_QWORD *)a2 + 2);
        v11 = *(__m128i *)a2;
        v12 = (int)v20 * *((_DWORD *)this + 42) / 96;
        v13 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a2, 8)) - _mm_cvtsi128_si32(*(__m128i *)a2);
        v19[0] = v13 / v12;
        v19[1] = (int)(_mm_srli_si128(*(__m128i *)a2, 8).m128i_i32[1] - HIDWORD(*(_QWORD *)a2))
               / ((int)v20
                * *((_DWORD *)this + 43)
                / 96);
        v19[2] = IconLayoutEngine::CalculateGutterSize(this, v13, v12);
        a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
        ++i;
        v19[3] = IconLayoutEngine::CalculateGutterSize(
                   v14,
                   _mm_cvtsi128_si32(_mm_srli_si128(v11, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v11, 4)),
                   v15);
        *(_OWORD *)v16 = *(_OWORD *)v19;
      }
      *a4 = v9;
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x187,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)0x8007000ELL,
        v18);
    }
    CZeroInitNew::operator delete(0LL);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v18);
    return 2147947423LL;
  }
}
