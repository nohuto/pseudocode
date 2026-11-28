/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x18023285C
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180187FB4 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     InitPropVariantFromStringEx @ 0x1800A356C (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  int inited; // ebx
  __int64 v6; // rsi
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rax
  LPVOID v10; // rbx
  void *v11; // rsi
  __int64 v12; // rdi
  unsigned int v13; // eax
  void *v14; // rcx
  __int16 v16; // [rsp+30h] [rbp-29h] BYREF
  __int128 v17; // [rsp+32h] [rbp-27h]
  int v18; // [rsp+42h] [rbp-17h]
  __int16 v19; // [rsp+46h] [rbp-13h]
  LPVOID v20; // [rsp+48h] [rbp-11h] BYREF
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 *v22; // [rsp+58h] [rbp-1h] BYREF
  __int64 v23; // [rsp+60h] [rbp+7h]
  __int64 v24; // [rsp+68h] [rbp+Fh]
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  *a3 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, unsigned __int16 **))a2->lpVtbl->GetString)(
             a2,
             &PKEY_Setting_Condition,
             &v22);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    inited = InitPropVariantFromStringEx(v22, 4127LL, &pvar);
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
          goto LABEL_11;
        inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
        if ( inited >= 0 )
        {
          v6 = 16LL;
          v7 = 3;
          do
          {
            if ( v7 >= pvar.lVal )
              break;
            v17 = 0uLL;
            v8 = *(_QWORD *)&pvar.bstrblobVal.pData[v6];
            v9 = *(_QWORD *)&pvar.bstrblobVal.pData[v6 + 8];
            v18 = 0;
            v19 = 0;
            *(_QWORD *)((char *)&v17 + 6) = v9;
            v16 = 31;
            v7 += 2;
            v6 += 16LL;
            inited = (*(__int64 (__fastcall **)(void *, __int64, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, v8, &v16);
          }
          while ( inited >= 0 );
          if ( inited >= 0 )
          {
LABEL_11:
            v20 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
            inited = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &v20);
            if ( inited >= 0 )
            {
              v10 = v20;
              v11 = ppv;
              v12 = *(_QWORD *)v20;
              v13 = StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
              inited = (*(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, void *))(v12 + 24))(
                         v10,
                         *pvar.cabstr.pElems,
                         v13,
                         v11);
              if ( inited >= 0 )
                inited = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))v20)(
                           v20,
                           &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                           a3);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          }
        }
        v14 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    PropVariantClear(&pvar);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)inited;
}
