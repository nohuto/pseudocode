/*
 * XREFs of ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1803AD950
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x1800C0354 (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1803AC618 (--$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$function_deleter@P6A.c)
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x1803AD890 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x1803AE2B8 (-GetSmallestSpacingMaxBound@@YAHPEBHHH@Z.c)
 */

__int64 __fastcall FindOptimalSpacing(
        const struct tagLVWORKAREAWITHDPI *a1,
        int a2,
        struct tagSIZE a3,
        struct tagSIZE *a4)
{
  unsigned __int64 v4; // r15
  LONG cx; // esi
  __int64 v8; // rbp
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // esi
  int *v12; // rbx
  _DWORD *v13; // r8
  signed __int64 v14; // rcx
  int *v15; // r9
  unsigned __int64 v16; // r10
  int v17; // eax
  int OptimalColumnSpacing; // eax
  LONG SmallestSpacingMaxBound; // eax
  __int64 v20; // r11
  LONG v21; // r15d
  LONG v22; // r10d
  LONG v23; // eax
  __int64 v24; // r11
  LONG cy; // [rsp+24h] [rbp-44h]
  LPVOID v27; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a2;
  cy = a3.cy;
  *a4 = a3;
  cx = a3.cx;
  v8 = a2;
  wil::make_unique_cotaskmem_nothrow<int [0]>(&v27, a2, *(_QWORD *)&a3, (const char *)a4);
  if ( v27 )
  {
    wil::make_unique_cotaskmem_nothrow<int [0]>(&pv, v4, v9, v10);
    v12 = (int *)pv;
    if ( pv )
    {
      if ( (int)v4 > 0 )
      {
        v13 = (_DWORD *)((char *)a1 + 12);
        v14 = (_BYTE *)v27 - (_BYTE *)pv;
        v15 = (int *)pv;
        v16 = v4;
        do
        {
          *(int *)((char *)v15 + v14) = 96 * (*(v13 - 1) - *(v13 - 3)) / v13[1];
          v17 = *v13 - *(v13 - 2);
          v13 += 5;
          *v15++ = 96 * v17 / *(v13 - 4);
          --v16;
        }
        while ( v16 );
      }
      OptimalColumnSpacing = FindOptimalColumnSpacing((const int *)v27, v4, cx, (int *)a4);
      v11 = OptimalColumnSpacing;
      if ( OptimalColumnSpacing >= 0 )
      {
        SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(v12, v4, cy);
        v20 = 0LL;
        v21 = SmallestSpacingMaxBound;
        v22 = cy;
        if ( v8 > 0 )
        {
          while ( 1 )
          {
            v23 = CalculateOptimalRowSpacing(v12[v20], cy);
            if ( v23 > v21 )
              break;
            if ( v23 > v22 )
              v22 = v23;
            v20 = v24 + 1;
            if ( v20 >= v8 )
              goto LABEL_17;
          }
          v22 = v21;
        }
LABEL_17:
        a4->cy = v22;
        v11 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x176,
          (__int64)"shell\\shell32\\iconlayoutengine\\common\\desktopdpihelpers.h",
          (const char *)(unsigned int)OptimalColumnSpacing);
      }
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16E,
        (__int64)"shell\\shell32\\iconlayoutengine\\common\\desktopdpihelpers.h",
        (const char *)0x8007000ELL);
    }
    CoTaskMemFree(v12);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16C,
      (__int64)"shell\\shell32\\iconlayoutengine\\common\\desktopdpihelpers.h",
      (const char *)0x8007000ELL);
  }
  CoTaskMemFree(v27);
  return v11;
}
