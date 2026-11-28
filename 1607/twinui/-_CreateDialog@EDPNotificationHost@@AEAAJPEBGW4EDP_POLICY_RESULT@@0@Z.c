/*
 * XREFs of ?_CreateDialog@EDPNotificationHost@@AEAAJPEBGW4EDP_POLICY_RESULT@@0@Z @ 0x1804BE9E8
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1804BEEA4 (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1802E2F94 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??$Make@VEDPPopupCommand@@HQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@$$QEAH$$QEBQEAVEDPNotificationHost@@@Z @ 0x1804BDE64 (--$Make@VEDPPopupCommand@@HQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VEDPPo.c)
 *     ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x1804BE45C (-InternalRelease@-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EDPNotificationHost::_CreateDialog(__int64 a1, __int64 a2, int a3, const unsigned __int16 *a4)
{
  char v8; // r15
  __int64 v9; // r8
  int v10; // eax
  int v11; // esi
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // ebx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rcx
  int v23; // eax
  int v25; // eax
  __int64 v26; // rdx
  DirectUI::Element *v27; // [rsp+30h] [rbp-40h] BYREF
  __int64 v28; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v30[2]; // [rsp+48h] [rbp-28h] BYREF
  WCHAR *v31[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v33; // [rsp+B0h] [rbp+40h] BYREF

  if ( (unsigned int)(a3 - 3) <= 1 )
  {
    v8 = 1;
    v9 = 12403LL;
    if ( a3 == 3 )
      v9 = 12401LL;
  }
  else
  {
    v8 = 0;
    v9 = 12411LL;
  }
  memset(v31, 0, sizeof(v31));
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
          v31,
          (HINSTANCE)&_ImageBase,
          v9,
          a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)(a1 + 120) + 32LL))(*(_QWORD *)(a1 + 120), v31[0]);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 117LL;
      goto LABEL_11;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)(a1 + 120) + 256LL))(
            *(_QWORD *)(a1 + 120),
            v31[0],
            0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 118LL;
      goto LABEL_11;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v27);
    v13 = DirectUI::RichText::Create(0LL, 0LL, &v27);
    v11 = v13;
    if ( v13 < 0 )
    {
      v14 = 121LL;
LABEL_32:
      v17 = (unsigned int)v13;
      goto LABEL_33;
    }
    DirectUI::Element::SetAccessible(v27, 1);
    DirectUI::Element::SetAccRole(v27, 41);
    DirectUI::Element::SetID(v27, L"ModalElement");
    v13 = DirectUI::Element::SetContentAlign(v27, 12);
    v11 = v13;
    if ( v13 < 0 )
    {
      v14 = 127LL;
      goto LABEL_32;
    }
    v15 = DirectUI::RelPixToPixel((DirectUI *)0x14);
    v16 = DirectUI::RelPixToPixel((DirectUI *)0x14);
    v11 = DirectUI::Element::SetPadding(v27, v15, 0, v16, 0);
    if ( v11 < 0 )
    {
      v17 = (unsigned int)v11;
      v14 = 130LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)v17);
LABEL_54:
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v27);
      goto LABEL_55;
    }
    if ( a4 && *a4 )
    {
      v13 = DirectUI::Element::SetContentString(v27, a4);
      v11 = v13;
      if ( v13 < 0 )
      {
        v14 = 141LL;
        goto LABEL_32;
      }
      v13 = DirectUI::Element::SetAccValue(v27, a4);
      v11 = v13;
      if ( v13 < 0 )
      {
        v14 = 142LL;
        goto LABEL_32;
      }
    }
    else
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              v31,
              (HINSTANCE)&_ImageBase,
              v8 != 0 ? 12402 : 12412,
              a2);
      v11 = v13;
      if ( v13 < 0 )
      {
        v14 = 135LL;
        goto LABEL_32;
      }
      v13 = DirectUI::Element::SetContentString(v27, (const unsigned __int16 *)v31[0]);
      v11 = v13;
      if ( v13 < 0 )
      {
        v14 = 136LL;
        goto LABEL_32;
      }
      v13 = DirectUI::Element::SetAccValue(v27, (const unsigned __int16 *)v31[0]);
      v11 = v13;
      if ( v13 < 0 )
      {
        v14 = 137LL;
        goto LABEL_32;
      }
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)(a1 + 120) + 344LL))(
            *(_QWORD *)(a1 + 120),
            v27);
    v11 = v13;
    if ( v13 < 0 )
    {
      v14 = 145LL;
      goto LABEL_32;
    }
    if ( v8 )
      v33 = (a3 != 3) + 12423;
    else
      v33 = 12422;
    v28 = a1;
    Microsoft::WRL::Details::Make<EDPPopupCommand,int,EDPNotificationHost * const>(&v29, (unsigned int *)&v33, &v28);
    v18 = v29;
    if ( !v29 )
    {
      v11 = -2147024882;
      v14 = 154LL;
      v17 = 2147942414LL;
      goto LABEL_33;
    }
    if ( v8 )
    {
      v29 = a1;
      v33 = 12421;
      Microsoft::WRL::Details::Make<EDPPopupCommand,int,EDPNotificationHost * const>(&v28, (unsigned int *)&v33, &v29);
      v19 = v28;
      if ( !v28 )
      {
        v11 = -2147024882;
        v20 = 160LL;
        v21 = 2147942414LL;
        goto LABEL_49;
      }
      v22 = *(_QWORD *)(a1 + 120);
      v30[0] = v28;
      v30[1] = v18;
      v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v22 + 64LL))(v22, 2LL, v30);
      v11 = v23;
      if ( v23 < 0 )
      {
        v20 = 163LL;
LABEL_48:
        v21 = (unsigned int)v23;
LABEL_49:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          (const char *)v21);
        if ( v19 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        goto LABEL_53;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 88LL))(*(_QWORD *)(a1 + 120), 1LL);
      v11 = v23;
      if ( v23 < 0 )
      {
        v20 = 166LL;
        goto LABEL_48;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 120LL))(*(_QWORD *)(a1 + 120), 1LL);
      v11 = v23;
      if ( v23 < 0 )
      {
        v20 = 167LL;
        goto LABEL_48;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      goto LABEL_52;
    }
    v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 120) + 64LL))(
            *(_QWORD *)(a1 + 120),
            1LL,
            &v29);
    v11 = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 88LL))(*(_QWORD *)(a1 + 120), 0LL);
      v11 = v25;
      if ( v25 >= 0 )
      {
        v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 120LL))(*(_QWORD *)(a1 + 120), 0LL);
        v11 = v25;
        if ( v25 >= 0 )
        {
LABEL_52:
          v11 = 0;
LABEL_53:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          goto LABEL_54;
        }
        v26 = 176LL;
      }
      else
      {
        v26 = 175LL;
      }
    }
    else
    {
      v26 = 172LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v25);
    goto LABEL_53;
  }
  v12 = 115LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)(unsigned int)v10);
LABEL_55:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  return (unsigned int)v11;
}
