/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1804155C0
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x180414514 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x18040FA58 (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1804153EC (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a2,
        const struct ViewInfo *a3,
        char a4,
        struct tagRECT *a5)
{
  int v8; // r8d
  ModalWindowExperienceManager *v9; // rcx
  int DefaultWindowRelativeSize; // eax
  unsigned int v11; // edi
  LONG cx; // r15d
  LONG cy; // r12d
  const char *v14; // r9
  int v15; // edi
  LONG v16; // r14d
  LONG left; // ecx
  LONG top; // r8d
  _BYTE v20[8]; // [rsp+28h] [rbp-41h] BYREF
  struct tagSIZE v21; // [rsp+30h] [rbp-39h] BYREF
  float v22[2]; // [rsp+38h] [rbp-31h] BYREF
  tagRECT *v23; // [rsp+40h] [rbp-29h]
  __int64 v24[2]; // [rsp+48h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-11h] BYREF
  struct tagSIZE v26; // [rsp+68h] [rbp-1h] BYREF
  int v27; // [rsp+70h] [rbp+7h]
  int v28; // [rsp+74h] [rbp+Bh]
  struct tagRECT v29; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]

  v24[1] = -2LL;
  v23 = a5;
  v24[0] = (__int64)a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 8LL))(a2);
  v8 = *((_DWORD *)a3 + 23);
  v21.cx = 752 * v8 / 100;
  v21.cy = 768 * v8 / 100;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v22) >= 0 )
  {
    v21.cx = *((_DWORD *)a3 + 23) * (int)v22[0] / 100;
    v21.cy = *((_DWORD *)a3 + 23) * (int)v22[1] / 100;
    goto LABEL_11;
  }
  if ( !a4
    && (*(int (__fastcall **)(_QWORD, struct tagSIZE *))(**((_QWORD **)a3 + 1) + 56LL))(*((_QWORD *)a3 + 1), &v26) >= 0 )
  {
    v21.cx = v27 - v26.cx;
    v21.cy = v28 - v26.cy;
LABEL_11:
    Rect.left = 0;
    Rect.top = 0;
    cx = v21.cx;
    *(struct tagSIZE *)&Rect.right = v21;
    cy = v21.cy;
    if ( !GetWindowRect(*((HWND *)a3 + 5), &Rect) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x608,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v14);
    v15 = 16 * *((_DWORD *)a3 + 23) / 100;
    v16 = v15;
    v20[0] = 0;
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
           a2,
           v20) >= 0
      && v20[0] )
    {
      left = Rect.left;
      v15 = (Rect.right - Rect.left - cx) / 2;
      top = Rect.top;
      v16 = (Rect.bottom - Rect.top - cy) / 2;
LABEL_22:
      Rect.top = v16 + top;
      Rect.left = v15 + left;
      Rect.right = v15 + left + cx;
      Rect.bottom = v16 + top + cy;
      *v23 = Rect;
      v11 = 0;
      goto LABEL_23;
    }
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, struct tagSIZE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           &v21) < 0 )
    {
      if ( !a4 && (int)ViewInfo::GetFrameRect(a3, &v29) >= 0 )
      {
        left = Rect.left;
        v26.cx = v29.left - Rect.left;
        top = Rect.top;
        v26.cy = v29.top - Rect.top;
        v21 = v26;
        v16 = v29.top - Rect.top;
        v15 = v29.left - Rect.left;
        goto LABEL_22;
      }
    }
    else
    {
      v26.cx = (int)*(float *)&v21.cx;
      v26.cy = (int)*(float *)&v21.cy;
      v21 = v26;
      v16 = v26.cy;
      v15 = v26.cx;
    }
    left = Rect.left;
    top = Rect.top;
    goto LABEL_22;
  }
  DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(v9, a3, &v21);
  v11 = DefaultWindowRelativeSize;
  if ( DefaultWindowRelativeSize >= 0 )
    goto LABEL_11;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x601,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)DefaultWindowRelativeSize);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
  return v11;
}
