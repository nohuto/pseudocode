/*
 * XREFs of ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802ECC58
 * Callers:
 *     ?s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@PEAPEAVElement@DirectUI@@@Z0@Z @ 0x18057A7EC (-s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800D7B34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DD82C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180151CDC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI1$$QEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB2F0 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_cdcab533d7fe90c054.c)
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI1$$QEAV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Z @ 0x1802EB3D0 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_e748dd4c751b01ea5e.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802EC284 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?DUI_SetContentAlign@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z @ 0x180574368 (-DUI_SetContentAlign@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z.c)
 */

__int64 __fastcall CItemsUnavailableDialog::_s_CreateDialogRoot(
        _DWORD *a1,
        struct IPopupWindow *a2,
        struct CModalDialogBase **a3,
        struct DirectUI::Element **a4)
{
  int v4; // eax
  unsigned int v6; // edx
  char v7; // r14
  char v8; // r12
  unsigned int v10; // edi
  __int64 v11; // r15
  int v12; // ebx
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  struct DirectUI::Element *v19; // [rsp+40h] [rbp-49h] BYREF
  BOOL v20[2]; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 *v21; // [rsp+50h] [rbp-39h] BYREF
  const unsigned __int16 *v22[3]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v23[3]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v24[2]; // [rsp+88h] [rbp-1h] BYREF

  v4 = a1[8];
  v6 = 9744;
  v7 = 0;
  v8 = 0;
  LODWORD(v19) = 9750;
  v10 = 9745;
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 0x20) != 0 )
    {
      v6 = 9761;
LABEL_11:
      v10 = 9762;
      LODWORD(v19) = 9764;
      goto LABEL_20;
    }
    if ( (v4 & 0x10) != 0 )
    {
      v6 = 9761;
LABEL_14:
      v10 = 9763;
      LODWORD(v19) = 9765;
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
  memset(v23, 0, sizeof(v23));
  if ( Windows::Internal::ResourceString::FindAndSize(
         g_hinst,
         v6,
         (__int64)a3,
         (const unsigned __int16 **)&v21,
         (unsigned __int16 *)v20) )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
            (__int64)v23,
            (char *)v21,
            LOWORD(v20[0]));
    v11 = v23[0];
    v12 = v13;
  }
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v11);
    if ( v12 >= 0 )
    {
      memset(v22, 0, sizeof(v22));
      if ( v8 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                (__int64)v22,
                g_hinst,
                v10,
                *((_QWORD *)a1 + 5));
      }
      else
      {
        v12 = -2147467259;
        if ( !Windows::Internal::ResourceString::FindAndSize(
                g_hinst,
                v10,
                v14,
                (const unsigned __int16 **)&v21,
                (unsigned __int16 *)v20) )
        {
LABEL_29:
          if ( v12 >= 0 )
          {
            v21 = 0LL;
            v24[0] = a1;
            v20[0] = v7 != 0 ? 9740 : 9751;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
            v12 = Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,unsigned int &,unsigned int &,_lambda_e748dd4c751b01ea5eefd3e912653520_>(
                    &v21,
                    (unsigned int *)v20,
                    (unsigned int *)v20);
            if ( v12 >= 0 )
            {
              if ( v7 )
              {
                v12 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64, unsigned __int16 **))(*(_QWORD *)a2 + 64LL))(
                        a2,
                        1LL,
                        &v21);
              }
              else
              {
                *(_QWORD *)v20 = 0LL;
                v24[0] = a1;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v20);
                v12 = Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,unsigned int &,unsigned int &,_lambda_cdcab533d7fe90c054382b464fa5531f_>(
                        v20,
                        (unsigned int *)&v19,
                        (unsigned int *)&v19);
                if ( v12 >= 0 )
                {
                  v24[0] = v21;
                  v24[1] = *(_QWORD *)v20;
                  v12 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64, _QWORD *))(*(_QWORD *)a2 + 64LL))(
                          a2,
                          2LL,
                          v24);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v20);
              }
              if ( v12 >= 0 )
              {
                (*(void (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, 0LL);
                (*(void (__fastcall **)(struct IPopupWindow *, bool))(*(_QWORD *)a2 + 120LL))(a2, v7 == 0);
                v12 = DirectUI::RichText::Create(0LL, 0LL, &v19);
                if ( v12 >= 0 )
                {
                  DirectUI::Element::SetAccessible(v19, 1);
                  DirectUI::Element::SetAccRole(v19, 41);
                  DirectUI::Element::SetID(v19, L"ItemUnavailableDialogContentElement");
                  DirectUI::RichText::SetConstrainLayout(v19, 1);
                  DUI_SetContentAlign(v19);
                  DirectUI::Element::SetContentString(v19, v22[0]);
                  *a3 = (struct CModalDialogBase *)a1;
                  *a4 = v19;
                }
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
          }
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v22);
          goto LABEL_41;
        }
        v15 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                (__int64)v22,
                (char *)v21,
                LOWORD(v20[0]));
      }
      v12 = v15;
      goto LABEL_29;
    }
  }
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v23);
  return (unsigned int)v12;
}
