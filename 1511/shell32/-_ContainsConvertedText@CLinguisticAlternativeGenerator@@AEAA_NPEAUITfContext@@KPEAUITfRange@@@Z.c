/*
 * XREFs of ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1803EE0D0
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1803ED610 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall CLinguisticAlternativeGenerator::_ContainsConvertedText(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfRange *a4)
{
  bool v5; // si
  struct ITfContextVtbl *lpVtbl; // rax
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v17; // [rsp+28h] [rbp-81h] BYREF
  __int64 v18; // [rsp+30h] [rbp-79h] BYREF
  __int64 v19; // [rsp+38h] [rbp-71h] BYREF
  __int64 v20; // [rsp+40h] [rbp-69h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v24[16]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v25[32]; // [rsp+88h] [rbp-21h] BYREF
  int v26; // [rsp+A8h] [rbp-1h]

  *(_QWORD *)SecuritySet = 0LL;
  v5 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  if ( ((int (__fastcall *)(struct ITfContext *, GUID *, BOOL *))a2->lpVtbl->GetProperty)(
         a2,
         &GUID_PROP_ATTRIBUTE,
         SecuritySet) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    v20 = 0LL;
    if ( ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
           &v20) >= 0 )
    {
      v10 = *(_QWORD *)SecuritySet;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, struct ITfRange *))(*(_QWORD *)v10 + 32LL))(
             v10,
             a3,
             &v17,
             a4) >= 0 )
      {
        v19 = 0LL;
        do
        {
          if ( v5 )
            break;
          v11 = v17;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 1LL,
                 &v19,
                 v22) )
          {
            break;
          }
          memset(&pvarg, 0, sizeof(pvarg));
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, VARIANTARG *))(**(_QWORD **)SecuritySet + 40LL))(
                  *(_QWORD *)SecuritySet,
                  a3,
                  v19,
                  &pvarg);
          if ( v12 >= 0 && pvarg.vt == 3 )
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 5) + 120LL))(
                    *((_QWORD *)this + 5),
                    pvarg.cyVal.Lo,
                    v23);
            if ( v12 >= 0 )
            {
              v13 = *((_QWORD *)this + 6);
              v18 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
              v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *, _BYTE *))(*(_QWORD *)v13 + 40LL))(
                      v13,
                      v23,
                      &v18,
                      v24);
              if ( v12 >= 0 )
              {
                v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 40LL))(v18, v25);
                if ( v12 >= 0 )
                  v5 = (unsigned int)(v26 - 1) <= 2;
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
            }
          }
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
          VariantClear(&pvarg);
        }
        while ( v12 >= 0 );
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
    }
    v14 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return v5;
}
