/*
 * XREFs of ?ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ @ 0x180021C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopOperation::ConvertLayoutToDesktop(DesktopOperation *this)
{
  char *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // [rsp+28h] [rbp-49h]
  int v13[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v14; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15; // [rsp+58h] [rbp-19h] BYREF
  char *v16; // [rsp+60h] [rbp-11h] BYREF
  int v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+70h] [rbp-1h]
  __int128 v19; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp+17h] BYREF
  __int128 v21; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18 = -2LL;
  if ( this == (DesktopOperation *)160 )
    v2 = 0LL;
  else
    v2 = (char *)this + 16;
  v16 = v2;
  v17 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v2);
  v3 = CAppLayoutOperation::_VerifyAndPrepareLayout((DesktopOperation *)((char *)this - 144), 0LL, 1);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
      (const char *)(unsigned int)v3,
      v12);
    goto LABEL_6;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 14) + 80LL))(*((_QWORD *)this - 14), 2LL) )
  {
    *(_QWORD *)v13 = 0LL;
    v6 = *((_QWORD *)this - 14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *))(*(_QWORD *)v6 + 96LL))(
           v6,
           0LL,
           2LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)v13 + 48LL))(*(_QWORD *)v13, 0LL, &v21);
      v15 = 0LL;
      v8 = *((_QWORD *)this - 14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v8 + 104LL))(
             v8,
             *(_QWORD *)v13,
             0xFFFFFFFFLL,
             5LL);
      v4 = v9;
      if ( v9 >= 0 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v15 + 48LL))(v15, 0LL, &v19);
        DWORD2(v19) += (DWORD2(v21) - (int)v21) / 2;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v15 + 96LL))(v15, 0LL, &v19);
        v14 = 0LL;
        v10 = *((_QWORD *)this - 14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 104LL))(v10, *(_QWORD *)v13, 1LL);
        v4 = v11;
        if ( v11 >= 0 )
        {
          v20[0] = 0LL;
          v20[1] = 0LL;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v14 + 48LL))(v14, 0LL, v20);
          LODWORD(v20[0]) = DWORD2(v19);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v14 + 96LL))(v14, 0LL, v20);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 14) + 248LL))(*((_QWORD *)this - 14), 2LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
          goto LABEL_5;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
          (const char *)(unsigned int)v11,
          (int)&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3F,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
          (const char *)(unsigned int)v9,
          (int)&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
        (const char *)(unsigned int)v7,
        (int)v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
    goto LABEL_6;
  }
LABEL_5:
  *((_DWORD *)this - 18) = 33;
  v4 = 0;
LABEL_6:
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v16);
  return v4;
}
