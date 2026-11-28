/*
 * XREFs of ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1804125FC
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x180411BA0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CLinguisticAlternativeGenerator::_ContainsConvertedText(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfRange *a4)
{
  bool v5; // di
  struct ITfContextVtbl *lpVtbl; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-79h] BYREF
  __int64 v17; // [rsp+38h] [rbp-71h] BYREF
  __int64 v18; // [rsp+40h] [rbp-69h] BYREF
  __int64 v19; // [rsp+48h] [rbp-61h] BYREF
  __int64 v20; // [rsp+50h] [rbp-59h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v22[8]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v23[16]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v24[16]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v25[32]; // [rsp+98h] [rbp-11h] BYREF
  int v26; // [rsp+B8h] [rbp+Fh]

  v16 = 0LL;
  v5 = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  if ( ((int (__fastcall *)(struct ITfContext *, GUID *, __int64 *))a2->lpVtbl->GetProperty)(
         a2,
         &GUID_PROP_ATTRIBUTE,
         &v16) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    v20 = 0LL;
    if ( ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
           &v20) >= 0 )
    {
      v10 = v16;
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, struct ITfRange *))(*(_QWORD *)v10 + 32LL))(
             v10,
             a3,
             &v19,
             a4) >= 0 )
      {
        v18 = 0LL;
        do
        {
          if ( v5 )
            break;
          v11 = v19;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 1LL,
                 &v18,
                 v22) )
          {
            break;
          }
          memset(&pvarg, 0, sizeof(pvarg));
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, VARIANTARG *))(*(_QWORD *)v16 + 40LL))(
                  v16,
                  a3,
                  v18,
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
              v17 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
              v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *, _BYTE *))(*(_QWORD *)v13 + 40LL))(
                      v13,
                      v23,
                      &v17,
                      v24);
              if ( v12 >= 0 )
              {
                v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 40LL))(v17, v25);
                if ( v12 >= 0 )
                  v5 = (unsigned int)(v26 - 1) <= 2;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            }
          }
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
          VariantClear(&pvarg);
        }
        while ( v12 >= 0 );
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    }
    v14 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return v5;
}
