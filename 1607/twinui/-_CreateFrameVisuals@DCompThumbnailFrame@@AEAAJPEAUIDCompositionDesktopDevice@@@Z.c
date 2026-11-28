/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800AF410
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800A9AA0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2)
{
  float v2; // r9d
  float v3; // xmm0_4
  __int64 v5; // r15
  __int64 v6; // rax
  int v7; // r12d
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(struct IDCompositionDesktopDevice *, __int64 *); // rax
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // r14
  __int64 (__fastcall *v23)(struct IDCompositionDesktopDevice *, __int64 *); // rax
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdi
  int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rdi
  int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rsi
  int v36; // eax
  __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rax
  __int64 v47; // r14
  int v48; // eax
  __int64 v49; // rax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  __int64 v53; // rax
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  int v57; // eax
  DCompThumbnailFrame *v58; // r12
  __int64 v59; // rcx
  __int64 v60; // r13
  __int64 v61; // rcx
  __int64 v62; // r13
  __int64 v63; // rcx
  __int64 v64; // r13
  __int64 v65; // rcx
  __int64 v66; // r13
  __int64 v67; // rcx
  __int64 v68; // r13
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  unsigned __int64 v79; // r9
  __int64 v80; // rdx
  unsigned __int64 v81; // r9
  __int64 v82; // rdx
  int *v83; // [rsp+28h] [rbp-79h]
  __int64 *v84; // [rsp+48h] [rbp-59h] BYREF
  int v85[2]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v86; // [rsp+58h] [rbp-49h] BYREF
  __int64 v87; // [rsp+60h] [rbp-41h] BYREF
  __int64 v88; // [rsp+68h] [rbp-39h] BYREF
  __int64 v89; // [rsp+70h] [rbp-31h] BYREF
  __int64 v90; // [rsp+78h] [rbp-29h] BYREF
  __int64 v91; // [rsp+80h] [rbp-21h] BYREF
  DCompThumbnailFrame *v92; // [rsp+88h] [rbp-19h]
  __int64 v93; // [rsp+90h] [rbp-11h] BYREF
  __int64 v94; // [rsp+98h] [rbp-9h]
  int v95; // [rsp+A0h] [rbp-1h]
  int v96; // [rsp+A4h] [rbp+3h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = *(float *)this;
  v3 = *((float *)this + 1) * 255.0;
  v92 = this;
  LOBYTE(v85[0]) = 0;
  v5 = 0LL;
  v84 = 0LL;
  HIBYTE(v85[0]) = (int)v3;
  BYTE2(v85[0]) = -(char)(HIBYTE(v85[0]) * LOBYTE(v2));
  BYTE1(v85[0]) = -(char)(HIBYTE(v85[0]) * BYTE1(v2));
  LODWORD(v83) = 1;
  v6 = *(_QWORD *)a2;
  LOBYTE(v85[0]) = -(char)(HIBYTE(v85[0]) * BYTE2(v2));
  v7 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64, __int64, __int64))(v6 + 64))(
         a2,
         1LL,
         1LL,
         87LL);
  if ( v7 < 0 )
    goto LABEL_107;
  v83 = (int *)&v91;
  v8 = *v84;
  v86 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v8 + 24))(
         v84,
         0LL,
         &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
         &v86);
  if ( v7 >= 0 )
  {
    v87 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v86 + 24LL))(v86, &v87);
    v88 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v87 + 320LL))(v87, &v88);
    v93 = v91;
    LODWORD(v94) = 0;
    HIDWORD(v94) = v91 + 1;
    v95 = HIDWORD(v91) + 1;
    v96 = 1;
    v83 = v85;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v88 + 384LL))(v88, v86, 0LL, &v93);
    (*(void (__fastcall **)(__int64 *))(*v84 + 32))(v84);
    v9 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v87;
    if ( v87 )
    {
      v87 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v11 = v86;
  if ( v86 )
  {
    v86 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v7 < 0 )
LABEL_107:
    v12 = 0LL;
  else
    v12 = (__int64)v84;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v7,
      (int)v83);
    return (unsigned int)v7;
  }
  v13 = *(_QWORD *)a2;
  v90 = 0LL;
  v14 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v13 + 48))(a2, &v90);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v14,
      (int)v83);
  }
  else
  {
    v15 = *(_QWORD *)a2;
    v16 = v90;
    v88 = 0LL;
    v17 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v15 + 48);
    v84 = 0LL;
    v18 = v17(a2, (__int64 *)&v84);
    v7 = v18;
    if ( v18 < 0 )
    {
      v75 = 137LL;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v84 + 120))(v84, v12);
      v7 = v18;
      if ( v18 < 0 )
      {
        v75 = 138LL;
      }
      else
      {
        v18 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v16 + 128LL))(
                v16,
                v84,
                0LL,
                0LL);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v88 = (__int64)v84;
          if ( v84 )
          {
            (*(void (__fastcall **)(__int64 *))(*v84 + 8))(v84);
            v19 = (__int64)v84;
            v88 = (__int64)v84;
            if ( v84 )
            {
              v84 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
LABEL_19:
          v20 = *(_QWORD *)a2;
          v21 = v90;
          v22 = 0LL;
          v91 = 0LL;
          v23 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *))(v20 + 48);
          v84 = 0LL;
          v24 = v23(a2, (__int64 *)&v84);
          v7 = v24;
          if ( v24 < 0 )
          {
            v76 = 137LL;
          }
          else
          {
            v24 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v84 + 120))(v84, v12);
            v7 = v24;
            if ( v24 < 0 )
            {
              v76 = 138LL;
            }
            else
            {
              v24 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v21 + 128LL))(
                      v21,
                      v84,
                      0LL,
                      0LL);
              v7 = v24;
              if ( v24 >= 0 )
              {
                v22 = (__int64)v84;
                v91 = (__int64)v84;
                if ( v84 )
                {
                  (*(void (__fastcall **)(__int64 *))(*v84 + 8))(v84);
                  v22 = (__int64)v84;
                  v91 = (__int64)v84;
                  if ( v84 )
                  {
                    v84 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                  }
                }
                goto LABEL_25;
              }
              v76 = 139LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v76,
            (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v24,
            (int)v83);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v84);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5F,
              (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7,
              (int)v83);
LABEL_102:
            if ( v88 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
            goto LABEL_104;
          }
LABEL_25:
          v25 = *(_QWORD *)a2;
          v26 = v90;
          v87 = 0LL;
          v84 = 0LL;
          v27 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 **))(v25 + 48))(a2, &v84);
          v7 = v27;
          if ( v27 < 0 )
          {
            v77 = 137LL;
          }
          else
          {
            v27 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v84 + 120))(v84, v12);
            v7 = v27;
            if ( v27 < 0 )
            {
              v77 = 138LL;
            }
            else
            {
              v27 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v26 + 128LL))(
                      v26,
                      v84,
                      0LL,
                      0LL);
              v7 = v27;
              if ( v27 >= 0 )
              {
                v87 = (__int64)v84;
                if ( v84 )
                {
                  (*(void (__fastcall **)(__int64 *))(*v84 + 8))(v84);
                  v28 = (__int64)v84;
                  v87 = (__int64)v84;
                  if ( v84 )
                  {
                    v84 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                  }
                }
                goto LABEL_31;
              }
              v77 = 139LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v77,
            (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v27,
            (int)v83);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v84);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x61,
              (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7,
              (int)v83);
LABEL_100:
            if ( v91 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
            goto LABEL_102;
          }
LABEL_31:
          v29 = *(_QWORD *)a2;
          v30 = v90;
          v86 = 0LL;
          v84 = 0LL;
          v31 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 **))(v29 + 48))(a2, &v84);
          v7 = v31;
          if ( v31 < 0 )
          {
            v78 = 137LL;
          }
          else
          {
            v31 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v84 + 120))(v84, v12);
            v7 = v31;
            if ( v31 < 0 )
            {
              v78 = 138LL;
            }
            else
            {
              v31 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v30 + 128LL))(
                      v30,
                      v84,
                      0LL,
                      0LL);
              v7 = v31;
              if ( v31 >= 0 )
              {
                v86 = (__int64)v84;
                if ( v84 )
                {
                  (*(void (__fastcall **)(__int64 *))(*v84 + 8))(v84);
                  v32 = (__int64)v84;
                  v86 = (__int64)v84;
                  if ( v84 )
                  {
                    v84 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                  }
                }
                goto LABEL_37;
              }
              v78 = 139LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v78,
            (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v31,
            (int)v83);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v84);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x63,
              (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v7,
              (int)v83);
LABEL_98:
            if ( v87 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
            goto LABEL_100;
          }
LABEL_37:
          v33 = *(_QWORD *)a2;
          v34 = 0LL;
          v35 = 0LL;
          *(_QWORD *)v85 = 0LL;
          v36 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v33 + 88))(a2, v85);
          v7 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x97,
              (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v36,
              (int)v83);
          }
          else
          {
            v37 = *(_QWORD *)a2;
            v84 = 0LL;
            v38 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 **))(v37 + 80))(a2, &v84);
            v7 = v38;
            if ( v38 >= 0 )
            {
              v39 = (*(__int64 (__fastcall **)(__int64 *))(*v84 + 32))(v84);
              v7 = v39;
              if ( v39 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x9C,
                  (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                  (const char *)(unsigned int)v39,
                  (int)v83);
              }
              else
              {
                v40 = (*(__int64 (__fastcall **)(__int64 *))(*v84 + 48))(v84);
                v7 = v40;
                if ( v40 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x9D,
                    (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v40,
                    (int)v83);
                }
                else
                {
                  v93 = (__int64)v84;
                  v94 = *(_QWORD *)v85;
                  v41 = *(_QWORD *)a2;
                  v89 = 0LL;
                  v42 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *, __int64, __int64 *))(v41 + 120))(
                          a2,
                          &v93,
                          2LL,
                          &v89);
                  v7 = v42;
                  if ( v42 >= 0 )
                  {
                    v43 = (__int64)v84;
                    v44 = 0LL;
                    v35 = *(_QWORD *)v85;
                    v5 = v89;
                    *(_QWORD *)v85 = 0LL;
                    v89 = 0LL;
                    if ( v84 )
                    {
                      v84 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                      v44 = *(_QWORD *)v85;
                    }
                    if ( v44 )
                    {
                      *(_QWORD *)v85 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
                    }
                    goto LABEL_46;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xA1,
                    (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)(unsigned int)v42,
                    (int)v83);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v84);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v85);
LABEL_137:
              if ( v7 < 0 )
              {
                v79 = (unsigned int)v7;
                v80 = 107LL;
                goto LABEL_142;
              }
LABEL_46:
              v45 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v88 + 56LL))(v88, v5);
              v7 = v45;
              if ( v45 < 0 )
              {
                v80 = 108LL;
              }
              else
              {
                v45 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 56LL))(v22, v5);
                v7 = v45;
                if ( v45 >= 0 )
                {
                  v46 = *(_QWORD *)a2;
                  *(_QWORD *)v85 = 0LL;
                  v47 = 0LL;
                  v48 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, int *))(v46 + 88))(a2, v85);
                  v7 = v48;
                  if ( v48 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x97,
                      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                      (const char *)(unsigned int)v48,
                      (int)v83);
                  }
                  else
                  {
                    v49 = *(_QWORD *)a2;
                    v84 = 0LL;
                    v50 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 **))(v49 + 80))(
                            a2,
                            &v84);
                    v7 = v50;
                    if ( v50 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x9A,
                        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                        (const char *)(unsigned int)v50,
                        (int)v83);
                    }
                    else
                    {
                      v51 = (*(__int64 (__fastcall **)(__int64 *))(*v84 + 32))(v84);
                      v7 = v51;
                      if ( v51 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x9C,
                          (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                          (const char *)(unsigned int)v51,
                          (int)v83);
                      }
                      else
                      {
                        v52 = (*(__int64 (__fastcall **)(__int64 *))(*v84 + 48))(v84);
                        v7 = v52;
                        if ( v52 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x9D,
                            (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                            (const char *)(unsigned int)v52,
                            (int)v83);
                        }
                        else
                        {
                          v93 = (__int64)v84;
                          v94 = *(_QWORD *)v85;
                          v53 = *(_QWORD *)a2;
                          v89 = 0LL;
                          v54 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, __int64 *, __int64, __int64 *))(v53 + 120))(
                                  a2,
                                  &v93,
                                  2LL,
                                  &v89);
                          v7 = v54;
                          if ( v54 >= 0 )
                          {
                            v55 = (__int64)v84;
                            v34 = *(_QWORD *)v85;
                            v56 = 0LL;
                            v47 = v89;
                            *(_QWORD *)v85 = 0LL;
                            v89 = 0LL;
                            if ( v84 )
                            {
                              v84 = 0LL;
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
                              v56 = *(_QWORD *)v85;
                            }
                            if ( v56 )
                            {
                              *(_QWORD *)v85 = 0LL;
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
                            }
                            goto LABEL_57;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xA1,
                            (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                            (const char *)(unsigned int)v54,
                            (int)v83);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v89);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v84);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v85);
                  if ( v7 < 0 )
                  {
                    v81 = (unsigned int)v7;
                    v82 = 113LL;
                    goto LABEL_154;
                  }
LABEL_57:
                  v57 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v87 + 56LL))(v87, v47);
                  v7 = v57;
                  if ( v57 < 0 )
                  {
                    v82 = 114LL;
                  }
                  else
                  {
                    v57 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v86 + 56LL))(v86, v47);
                    v7 = v57;
                    if ( v57 >= 0 )
                    {
                      v58 = v92;
                      if ( *((struct IDCompositionDesktopDevice **)v92 + 6) != a2 )
                      {
                        (*(void (__fastcall **)(struct IDCompositionDesktopDevice *))(*(_QWORD *)a2 + 8LL))(a2);
                        v59 = *((_QWORD *)v58 + 6);
                        *((_QWORD *)v58 + 6) = a2;
                        if ( v59 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
                      }
                      v60 = v90;
                      if ( v90 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 8LL))(v90);
                      v61 = *((_QWORD *)v58 + 8);
                      *((_QWORD *)v58 + 8) = v60;
                      if ( v61 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
                      v62 = v88;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 8LL))(v88);
                      v63 = *((_QWORD *)v58 + 12);
                      *((_QWORD *)v58 + 12) = v62;
                      if ( v63 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
                      v64 = v91;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 8LL))(v91);
                      v65 = *((_QWORD *)v58 + 10);
                      *((_QWORD *)v58 + 10) = v64;
                      if ( v65 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
                      v66 = v87;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 8LL))(v87);
                      v67 = *((_QWORD *)v58 + 9);
                      *((_QWORD *)v58 + 9) = v66;
                      if ( v67 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
                      v68 = v86;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 8LL))(v86);
                      v69 = *((_QWORD *)v58 + 11);
                      *((_QWORD *)v58 + 11) = v68;
                      if ( v69 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
                      if ( *((_QWORD *)v58 + 7) != v12 )
                      {
                        v70 = *((_QWORD *)v58 + 7);
                        *((_QWORD *)v58 + 7) = v12;
                        if ( v70 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
                      }
                      if ( *((_QWORD *)v58 + 13) != v35 )
                      {
                        if ( v35 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
                        v71 = *((_QWORD *)v58 + 13);
                        *((_QWORD *)v58 + 13) = v35;
                        if ( v71 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
                      }
                      if ( *((_QWORD *)v58 + 14) != v34 )
                      {
                        if ( v34 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
                        v72 = *((_QWORD *)v58 + 14);
                        *((_QWORD *)v58 + 14) = v34;
                        if ( v72 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
                      }
                      v7 = 0;
                      goto LABEL_88;
                    }
                    v82 = 115LL;
                  }
                  v81 = (unsigned int)v57;
LABEL_154:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v82,
                    (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                    (const char *)v81,
                    (int)v83);
                  v68 = v86;
LABEL_88:
                  if ( v47 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
                  if ( v34 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
                  goto LABEL_92;
                }
                v80 = 109LL;
              }
              v79 = (unsigned int)v45;
LABEL_142:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v80,
                (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
                (const char *)v79,
                (int)v83);
              v68 = v86;
LABEL_92:
              if ( v5 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
              if ( v35 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
              if ( v68 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
              goto LABEL_98;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9A,
              (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v38,
              (int)v83);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v84);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v85);
          goto LABEL_137;
        }
        v75 = 139LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v75,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v18,
      (int)v83);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v84);
    if ( v7 >= 0 )
      goto LABEL_19;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v7,
      (int)v83);
  }
LABEL_104:
  v73 = v90;
  if ( v90 )
  {
    v90 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
  }
  return (unsigned int)v7;
}
