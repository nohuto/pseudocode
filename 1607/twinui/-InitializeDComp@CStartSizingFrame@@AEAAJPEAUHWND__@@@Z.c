/*
 * XREFs of ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x18037B668
 * Callers:
 *     ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180272B4C (-HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDXGIDevice1@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice1@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037A948 (--$As@UIDXGIDevice1@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGI.c)
 *     ?UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ @ 0x18037BCF0 (-UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ.c)
 *     ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x18037BDC0 (-UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartSizingFrame::InitializeDComp(CStartSizingFrame *this, HWND a2)
{
  int Device3; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  int updated; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  _QWORD *v13; // r14
  __int64 v14; // rbx
  __int64 v16[2]; // [rsp+50h] [rbp-20h] BYREF
  struct tagRECT v17; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+B0h] [rbp+40h] BYREF
  ID3D11Device *ppDevice; // [rsp+B8h] [rbp+48h] BYREF

  v16[1] = -2LL;
  ppDevice = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
  if ( D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_HARDWARE, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL) >= 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice),
        Device3 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_WARP, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL),
        v5 = Device3,
        Device3 >= 0) )
  {
    Device3 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice1>(&ppDevice, (__int64 *)this + 15);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 518LL;
      goto LABEL_12;
    }
    v7 = (_QWORD *)((char *)this + 112);
    v8 = *((_QWORD *)this + 14);
    if ( v8 )
    {
      *v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    Device3 = DCompositionCreateDevice3(
                *((_QWORD *)this + 15),
                &GUID_0ab6bdb3_4d49_46a8_b90b_1a86b0cd4e41,
                (char *)this + 112);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 519LL;
      goto LABEL_12;
    }
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
    Device3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HWND, __int64, char *))(*v9)[24])(
                v9,
                a2,
                1LL,
                (char *)this + 128);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 522LL;
      goto LABEL_12;
    }
    v16[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
    updated = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7)(
                *v7,
                &GUID_0987cb06_f916_48bf_8d35_ce7641781bd9,
                v16);
    v5 = updated;
    if ( updated >= 0 )
    {
      v12 = v16[0];
      v13 = (_QWORD *)((char *)this + 136);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
      updated = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 48LL))(v12, (char *)this + 136);
      v5 = updated;
      if ( updated >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 24LL))(
                    *((_QWORD *)this + 16),
                    *v13);
        v5 = updated;
        if ( updated >= 0 )
        {
          v14 = v16[0];
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
          updated = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 48LL))(v14, (char *)this + 152);
          v5 = updated;
          if ( updated >= 0 )
          {
            updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v13 + 128LL))(
                        *v13,
                        *((_QWORD *)this + 19),
                        1LL);
            v5 = updated;
            if ( updated >= 0 )
            {
              updated = CStartSizingFrame::UpdateBackgroundSurface(this);
              v5 = updated;
              if ( updated >= 0 )
              {
                *(_QWORD *)&v17.left = 0LL;
                *(_QWORD *)&v17.right = 0LL;
                updated = CStartSizingFrame::UpdateBackgroundTransform(this, &v17);
                v5 = updated;
                if ( updated >= 0 )
                {
                  updated = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
                  v5 = updated;
                  if ( updated >= 0 )
                  {
                    v5 = 0;
                    goto LABEL_31;
                  }
                  v11 = 544LL;
                }
                else
                {
                  v11 = 541LL;
                }
              }
              else
              {
                v11 = 539LL;
              }
            }
            else
            {
              v11 = 537LL;
            }
          }
          else
          {
            v11 = 534LL;
          }
        }
        else
        {
          v11 = 531LL;
        }
      }
      else
      {
        v11 = 528LL;
      }
    }
    else
    {
      v11 = 525LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      (const char *)(unsigned int)updated);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
    goto LABEL_32;
  }
  v6 = 515LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    (const char *)(unsigned int)Device3);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
  return v5;
}
