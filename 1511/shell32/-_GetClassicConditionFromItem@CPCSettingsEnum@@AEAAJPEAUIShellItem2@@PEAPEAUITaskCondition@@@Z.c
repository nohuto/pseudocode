/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1800213FC
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180020EE8 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z @ 0x1800C58F0 (-Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  HRESULT inited; // ebx
  __int64 v6; // r15
  unsigned int v7; // r14d
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rax
  CTaskCondition *v11; // rbx
  struct INamedPropertyStore *v12; // rsi
  unsigned int v13; // r14d
  int (*v14)(CTaskCondition *__hidden, const unsigned __int16 *, int, struct INamedPropertyStore *); // rdi
  int v15; // eax
  __int16 v17; // [rsp+30h] [rbp-39h] BYREF
  __int128 v18; // [rsp+32h] [rbp-37h]
  int v19; // [rsp+42h] [rbp-27h]
  __int16 v20; // [rsp+46h] [rbp-23h]
  void *ppv; // [rsp+48h] [rbp-21h] BYREF
  BOOL v22[2]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 *Source; // [rsp+58h] [rbp-11h] BYREF
  __int64 v24; // [rsp+60h] [rbp-9h]
  __int64 v25; // [rsp+68h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+70h] [rbp+7h] BYREF

  *a3 = 0LL;
  Source = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Source);
  v24 = -1LL;
  v25 = -1LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, unsigned __int16 **))a2->lpVtbl->GetString)(
             a2,
             &PKEY_Setting_Condition,
             &Source);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    inited = InitPropVariantFromStringEx(Source, 0x101Fu, &pvar);
    if ( inited >= 0 )
    {
      if ( ((pvar.lVal - 2) & 0xFFFFFFF9) != 0 )
      {
        inited = -2147024809;
      }
      else
      {
        ppv = 0LL;
        if ( pvar.lVal < 4u )
          goto LABEL_10;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
        inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
        if ( inited >= 0 )
        {
          v6 = 16LL;
          v7 = 3;
          do
          {
            if ( v7 >= pvar.lVal )
              break;
            v18 = 0uLL;
            v8 = *(_QWORD *)&pvar.bstrblobVal.pData[v6];
            v9 = *(_QWORD *)&pvar.bstrblobVal.pData[v6 + 8];
            v19 = 0;
            v20 = 0;
            *(_QWORD *)((char *)&v18 + 6) = v9;
            v10 = *(_QWORD *)ppv;
            v17 = 31;
            v7 += 2;
            v6 += 16LL;
            inited = (*(__int64 (__fastcall **)(void *, __int64, __int16 *))(v10 + 32))(ppv, v8, &v17);
          }
          while ( inited >= 0 );
          if ( inited >= 0 )
          {
LABEL_10:
            *(_QWORD *)v22 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
            inited = CoCreateInstance(
                       &CLSID_CTaskCondition,
                       0LL,
                       1u,
                       &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8,
                       (LPVOID *)v22);
            if ( inited >= 0 )
            {
              v11 = *(CTaskCondition **)v22;
              v12 = (struct INamedPropertyStore *)ppv;
              v13 = StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
              v14 = *(int (**)(CTaskCondition *__hidden, const unsigned __int16 *, int, struct INamedPropertyStore *))(*(_QWORD *)v11 + 24LL);
              if ( v14 == CTaskCondition::Init )
                v15 = CTaskCondition::Init(v11, *(const unsigned __int16 **)pvar.bstrblobVal.pData, v13, v12);
              else
                v15 = ((__int64 (__fastcall *)(CTaskCondition *, BSTR, _QWORD, struct INamedPropertyStore *))v14)(
                        v11,
                        *pvar.cabstr.pElems,
                        v13,
                        v12);
              inited = v15;
              if ( v15 >= 0 )
                inited = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ITaskCondition **))v22)(
                           *(_QWORD *)v22,
                           &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                           a3);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      }
    }
    PropVariantClear(&pvar);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Source);
  return (unsigned int)inited;
}
