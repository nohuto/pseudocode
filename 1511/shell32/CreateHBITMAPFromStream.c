/*
 * XREFs of CreateHBITMAPFromStream @ 0x18001566C
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180027928 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803EB0D8 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 * Callees:
 *     Create32BitHBITMAP @ 0x1800CC564 (Create32BitHBITMAP.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateHBITMAPFromStream(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT Instance; // esi
  HDC DC; // r12
  int v8; // eax
  HGDIOBJ v9; // r14
  HDC CompatibleDC; // rax
  HDC v11; // r15
  HGDIOBJ v12; // rax
  __int64 v13; // rdx
  HBRUSH SysColorBrush; // rax
  __int64 *v17; // [rsp+38h] [rbp-38h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-30h]
  int nNumerator[2]; // [rsp+48h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-20h] BYREF
  RECT rc; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellImageDataFactory,
               0LL,
               1u,
               &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 **))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 &v17);
    if ( Instance >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*v17 + 24))(v17, 0LL, 0LL, 0LL) >= 0
        || (Instance = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*v17 + 24))(
                         v17,
                         1LL,
                         (unsigned int)a2,
                         HIDWORD(a2)),
            Instance >= 0) )
      {
        (*(void (__fastcall **)(__int64 *, int *))(*v17 + 144))(v17, nNumerator);
        if ( nNumerator[0] && nNumerator[1] && (nNumerator[0] > (int)a2 || nNumerator[1] > SHIDWORD(a2)) )
        {
          if ( nNumerator[1] * (int)a2 <= nNumerator[0] * HIDWORD(a2) )
            HIDWORD(a2) = MulDiv(a2, nNumerator[1], nNumerator[0]);
          else
            LODWORD(a2) = MulDiv(SHIDWORD(a2), nNumerator[0], nNumerator[1]);
        }
        else
        {
          a2 = *(_QWORD *)nNumerator;
        }
        DC = GetDC(0LL);
        v8 = Create32BitHBITMAP(DC);
        v9 = h;
        Instance = v8;
        if ( v8 >= 0 )
        {
          CompatibleDC = CreateCompatibleDC(DC);
          v11 = CompatibleDC;
          if ( CompatibleDC )
          {
            v12 = SelectObject(CompatibleDC, v9);
            rc.left = 0;
            rc.top = 0;
            *(_QWORD *)&rc.right = a2;
            v13 = *v17;
            h = v12;
            if ( !(*(unsigned int (__fastcall **)(__int64 *))(v13 + 64))(v17) )
            {
              SysColorBrush = GetSysColorBrush(5);
              FillRect(v11, &rc, SysColorBrush);
            }
            Instance = (*(__int64 (__fastcall **)(__int64 *, HDC, RECT *, _QWORD))(*v17 + 32))(v17, v11, &rc, 0LL);
            SelectObject(v11, h);
            DeleteDC(v11);
          }
        }
        ReleaseDC(0LL, DC);
        if ( Instance < 0 )
        {
          if ( v9 )
            DeleteObject(v9);
        }
        else
        {
          *a4 = v9;
        }
      }
      (*(void (__fastcall **)(__int64 *))(*v17 + 16))(v17);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
