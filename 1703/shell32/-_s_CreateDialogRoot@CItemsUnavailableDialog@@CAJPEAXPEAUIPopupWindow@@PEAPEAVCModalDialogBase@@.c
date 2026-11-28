/*
 * XREFs of ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C1BC4
 * Callers:
 *     ?s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@PEAPEAVElement@DirectUI@@@Z0@Z @ 0x1804BB704 (-s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1860 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F8FDC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A75B8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_&___ptr64_unsigned_int_&___ptr64__lambda_49c7f639766ab656496bc5e729e619cf___ @ 0x1802BFF1C (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_-___.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_&___ptr64_unsigned_int_&___ptr64__lambda_c79e6e0b4a227b8baeade6c57fcf2c18___ @ 0x1802BFFD8 (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsi_ea_1802BFFD8.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802C0FF0 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x1804B7C68 (-DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 */

__int64 __fastcall CItemsUnavailableDialog::_s_CreateDialogRoot(
        _DWORD *a1,
        struct IPopupWindow *a2,
        struct CModalDialogBase **a3,
        struct DirectUI::Element **a4)
{
  int v4; // eax
  unsigned int v6; // edx
  unsigned __int8 v7; // r15
  char v8; // r12
  unsigned int v10; // ebx
  __int64 v11; // r14
  int v12; // edi
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  DirectUI::Element *v16; // rbx
  __int64 v17; // rdx
  int v18; // eax
  struct DirectUI::Element *v22; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int16 v23[4]; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 *v24; // [rsp+50h] [rbp-39h] BYREF
  const unsigned __int16 *v25[3]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v27[2]; // [rsp+88h] [rbp-1h] BYREF

  v4 = a1[8];
  v6 = 9744;
  v7 = 0;
  v8 = 0;
  LODWORD(v22) = 9750;
  v10 = 9745;
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 0x20) != 0 )
    {
      v6 = 9761;
LABEL_11:
      v10 = 9762;
      LODWORD(v22) = 9764;
      goto LABEL_20;
    }
    if ( (v4 & 0x10) != 0 )
    {
      v6 = 9761;
LABEL_14:
      v10 = 9763;
      LODWORD(v22) = 9765;
      v8 = 1;
      goto LABEL_20;
    }
    if ( (v4 & 2) != 0 )
    {
      v6 = 9748;
      v10 = 9749;
      goto LABEL_20;
    }
    v6 = 9754;
    v10 = 9755;
    goto LABEL_17;
  }
  if ( (v4 & 0x20) != 0 )
  {
    v6 = 9760;
    goto LABEL_11;
  }
  if ( (v4 & 0x10) != 0 )
  {
    v6 = 9760;
    goto LABEL_14;
  }
  if ( (v4 & 8) != 0 )
  {
    v6 = 9752;
    v10 = 9753;
LABEL_17:
    v7 = 1;
    goto LABEL_20;
  }
  if ( (v4 & 4) != 0 )
  {
    v6 = 9746;
    v10 = 9747;
  }
LABEL_20:
  v11 = 0LL;
  v12 = -2147467259;
  memset(v26, 0, sizeof(v26));
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v6, (__int64)a3, (const unsigned __int16 **)&v24, v23) )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
            (__int64)v26,
            (char *)v24,
            v23[0]);
    v11 = v26[0];
    v12 = v13;
  }
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v11);
    if ( v12 >= 0 )
    {
      memset(v25, 0, sizeof(v25));
      if ( v8 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                (__int64)v25,
                g_hinst,
                v10,
                *((_QWORD *)a1 + 5));
      }
      else
      {
        v12 = -2147467259;
        if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v10, v14, (const unsigned __int16 **)&v24, v23) )
        {
LABEL_29:
          if ( v12 >= 0 )
          {
            v24 = 0LL;
            v27[0] = a1;
            *(_DWORD *)v23 = v7 != 0 ? 9740 : 9751;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
            v12 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_____ptr64_unsigned_int_____ptr64__lambda_c79e6e0b4a227b8baeade6c57fcf2c18___(
                    &v24,
                    (unsigned int *)v23,
                    (unsigned int *)v23);
            if ( v12 >= 0 )
            {
              if ( v7 )
              {
                v12 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64, unsigned __int16 **))(*(_QWORD *)a2 + 64LL))(
                        a2,
                        1LL,
                        &v24);
              }
              else
              {
                *(_QWORD *)v23 = 0LL;
                v27[0] = a1;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
                v12 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_____ptr64_unsigned_int_____ptr64__lambda_49c7f639766ab656496bc5e729e619cf___(
                        v23,
                        (unsigned int *)&v22,
                        (unsigned int *)&v22);
                if ( v12 >= 0 )
                {
                  v27[0] = v24;
                  v27[1] = *(_QWORD *)v23;
                  v12 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64, _QWORD *))(*(_QWORD *)a2 + 64LL))(
                          a2,
                          2LL,
                          v27);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
              }
              if ( v12 >= 0 )
              {
                (*(void (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, 0LL);
                (*(void (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, v7 ^ 1u);
                v12 = DirectUI::RichText::Create(0LL, 0LL, &v22);
                if ( v12 >= 0 )
                {
                  DirectUI::Element::SetAccessible(v22, 1);
                  DirectUI::Element::SetAccRole(v22, 41);
                  DirectUI::Element::SetID(v22, L"ItemUnavailableDialogContentElement");
                  DirectUI::RichText::SetConstrainLayout(v22, 1);
                  v16 = v22;
                  v18 = DUI_TransformContentAlign(v22, v17, 12LL);
                  DirectUI::Element::SetContentAlign(v16, v18);
                  DirectUI::Element::SetContentString(v22, v25[0]);
                  *a3 = (struct CModalDialogBase *)a1;
                  *a4 = v22;
                }
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
          }
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v25);
          goto LABEL_41;
        }
        v15 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                (__int64)v25,
                (char *)v24,
                v23[0]);
      }
      v12 = v15;
      goto LABEL_29;
    }
  }
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v26);
  return (unsigned int)v12;
}
