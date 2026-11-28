/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180392A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1803925D4 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 */

struct tagSIZE __fastcall CPreviewThumbnailInner::_SelfLayoutUpdateDesiredSize(
        CPreviewThumbnailInner *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  int v4; // ebx
  int v5; // edi
  int v8; // eax
  __int64 *updated; // rax
  __int64 v10; // rcx
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  WCHAR pszPath[4]; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+38h] [rbp-20h] BYREF
  int v18; // [rsp+3Ch] [rbp-1Ch]
  int v19; // [rsp+40h] [rbp-18h]
  int v20; // [rsp+44h] [rbp-14h]

  v4 = a3;
  *a2 = a3;
  v5 = (int)a4;
  a2[1] = (int)a4;
  if ( a3 > 0 && (int)a4 > 0 )
  {
    if ( *((_DWORD *)this + 71) == -1 )
    {
      v8 = *((_DWORD *)this + 70);
      if ( v8 != -1 )
      {
        if ( *((_DWORD *)this + 67) )
        {
          if ( (int)a4 >= v8 )
            v5 = *((_DWORD *)this + 70);
        }
        else if ( a3 >= v8 )
        {
          v4 = *((_DWORD *)this + 70);
        }
      }
    }
    else
    {
      v5 = *((_DWORD *)this + 71);
      v4 = v5;
    }
    if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, (struct CThumbnailControlHost **)pszPath) >= 0 )
    {
      updated = (__int64 *)DirectUI::Element::_UpdateDesiredSize(
                             *(DirectUI::Element **)pszPath,
                             (unsigned int)&v17,
                             0x7FFFFFFF,
                             (struct DirectUI::Surface *)0x7FFFFFFF);
      v10 = *updated;
      *(_QWORD *)a2 = *updated;
      v11 = v10;
      if ( (int)v10 > 0 )
      {
        v12 = a2[1];
        if ( v12 > 0 )
        {
          if ( *((_DWORD *)this + 71) == -1 )
          {
            v17 = 0;
            v18 = 0;
            v19 = v11;
            v20 = v12;
            *(_DWORD *)pszPath = v4;
            *(_DWORD *)&pszPath[2] = v5;
            CalculateAspectRatio(pszPath);
            *a2 = v19 - v17;
            a2[1] = v20 - v18;
          }
          else
          {
            v13 = v4;
            if ( v11 < v4 )
              v13 = v11;
            *a2 = v13;
            v14 = v5;
            if ( v12 < v5 )
              v14 = v12;
            a2[1] = v14;
          }
        }
      }
    }
    *((_DWORD *)this + 72) = v4;
    *((_DWORD *)this + 73) = v5;
  }
  return (struct tagSIZE)a2;
}
