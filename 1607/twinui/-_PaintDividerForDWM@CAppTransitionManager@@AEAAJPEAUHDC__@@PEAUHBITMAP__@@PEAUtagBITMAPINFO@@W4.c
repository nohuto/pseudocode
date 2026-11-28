/*
 * XREFs of ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18001E820
 * Callers:
 *     ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EABC (-_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18001FB9C (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_PaintDividerForDWM(
        CAppTransitionManager *this,
        HDC a2,
        HBITMAP a3,
        struct tagBITMAPINFO *a4,
        enum DEVICE_SCALE_FACTOR a5)
{
  unsigned int LastError; // edi
  LONG v8; // eax
  signed __int64 v9; // rbx
  unsigned __int64 v10; // rax
  _BYTE *v11; // rax
  int DIBits; // eax
  int v13; // r9d
  int unused; // edx
  signed __int64 v15; // rax
  int lpvBits; // [rsp+20h] [rbp-50h]
  _BYTE *lpBits; // [rsp+48h] [rbp-28h]
  HGDIOBJ h; // [rsp+50h] [rbp-20h]
  HDC__ rcSrc[2]; // [rsp+58h] [rbp-18h] BYREF
  LONG biWidth; // [rsp+60h] [rbp-10h]
  char *v23; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  h = SelectObject(a2, a3);
  LastError = 0;
  biWidth = a4->bmiHeader.biWidth;
  v8 = -a4->bmiHeader.biHeight;
  *(_QWORD *)&rcSrc[0].unused = 0LL;
  LODWORD(v23) = v8;
  JointDivider_Paint(a2, rcSrc, (const struct Geometry::CRect *)rcSrc, a5, 0LL);
  v9 = (biWidth - rcSrc[0].unused) * ((int)v23 - rcSrc[1].unused);
  v10 = 4 * v9;
  if ( !is_mul_ok(v9, 4uLL) )
    v10 = -1LL;
  v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  lpBits = v11;
  if ( v11 )
  {
    DIBits = GetDIBits(a2, a3, 0, (_DWORD)v23 - rcSrc[1].unused, v11, a4, 0);
    v13 = (int)v23;
    unused = rcSrc[1].unused;
    if ( DIBits == (_DWORD)v23 - rcSrc[1].unused )
    {
      v15 = 0LL;
      if ( v9 > 0 )
      {
        do
          lpBits[4 * v15++ + 3] = 0;
        while ( v15 < v9 );
        v13 = (int)v23;
        unused = rcSrc[1].unused;
      }
      SetDIBits(a2, a3, 0, v13 - unused, lpBits, a4, 0);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2F0,
                    (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                    (const char *)(unsigned int)v23);
    }
    operator delete(lpBits);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E3,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)0x8007000ELL,
      lpvBits);
  }
  if ( h )
    SelectObject(a2, h);
  return LastError;
}
