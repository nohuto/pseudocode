/*
 * XREFs of ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CEEF4
 * Callers:
 *     SaveTopViewSettings @ 0x1802D0520 (SaveTopViewSettings.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x1802CE004 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

void __fastcall SaveChanges_VisibleColumns(IUnknown *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  struct ITopViewDescription *v4; // r15
  PROPERTYKEY *v5; // r13
  unsigned int v6; // eax
  __int64 v7; // rsi
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  unsigned int i; // esi
  int v11; // r9d
  __int64 v12; // r10
  int v13; // r10d
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  struct ITopViewDescription *v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  void *v22; // [rsp+70h] [rbp-90h] BYREF
  PROPERTYKEY v23; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v24[2]; // [rsp+90h] [rbp-70h] BYREF
  char v25[4]; // [rsp+98h] [rbp-68h] BYREF
  int v26; // [rsp+9Ch] [rbp-64h]

  lpVtbl = (struct IFolderView2Vtbl *)a1->lpVtbl;
  v4 = a2;
  v20 = a2;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v19) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v19 + 40LL))(v19, 2LL, &v22) >= 0 )
    {
      if ( (_DWORD)v22 )
      {
        pv = 0LL;
        if ( is_mul_ok((unsigned int)v22, 0x14uLL)
          && (int)CTCoAllocPolicy::Alloc((void *)(unsigned int)v22, 1, 20LL * (unsigned int)v22, &pv) >= 0 )
        {
          v5 = (PROPERTYKEY *)pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v19 + 48LL))(
                 v19,
                 2LL,
                 pv,
                 (unsigned int)v22) >= 0
            && (int)PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v18) >= 0 )
          {
            v6 = ColumnCharacterWidth(a1);
            v7 = 0LL;
            v8 = v6;
            if ( (_DWORD)v22 )
            {
              do
              {
                if ( PSGetPropertyDescription(&v5[v7], &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
                {
                  if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                         ppv,
                         &GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                         &v16) >= 0 )
                  {
                    v24[0] = 184;
                    v24[1] = 1;
                    v9 = 0;
                    memset_0(v25, 0, 0xB0uLL);
                    if ( v8
                      && (*(int (__fastcall **)(__int64, PROPERTYKEY *, _DWORD *))(*(_QWORD *)v19 + 32LL))(
                           v19,
                           &v5[v7],
                           v24) >= 0 )
                    {
                      v9 = (v8 + v26 - 1) / v8;
                    }
                    if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL))(
                           v16,
                           2496LL,
                           448LL,
                           v9,
                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &v15) >= 0 )
                    {
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v15);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
                v7 = (unsigned int)(v7 + 1);
              }
              while ( (unsigned int)v7 < (unsigned int)v22 );
              v4 = v20;
            }
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, LPVOID *))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &pv) >= 0 )
            {
              LODWORD(v16) = 0;
              (*(void (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)pv + 24LL))(pv, &v16);
              for ( i = 0; i < (unsigned int)v16; ++i )
              {
                if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)pv + 32LL))(
                       pv,
                       i,
                       &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                       &v15) >= 0 )
                {
                  v23 = PKEY_Null;
                  (*(void (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v15 + 24LL))(v15, &v23);
                  v11 = 0;
                  v12 = 0LL;
                  do
                  {
                    if ( (unsigned int)v12 >= (unsigned int)v22 )
                      break;
                    if ( (unsigned int)operator==((__int64)&v23, (__int64)&v5[v12]) )
                      v11 = 1;
                    v12 = (unsigned int)(v13 + 1);
                  }
                  while ( !v11 );
                  if ( !v11
                    && (**(int (__fastcall ***)(__int64, GUID *, struct ITopViewDescription **))v15)(
                         v15,
                         &GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                         &v20) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(struct ITopViewDescription *, __int64, _QWORD))(*(_QWORD *)v20 + 24LL))(
                           v20,
                           64LL,
                           0LL) >= 0 )
                    {
                      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 48LL))(v18, ppv);
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v20 + 16LL))(v20);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
                   v18,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &v21) >= 0 )
            {
              (*(void (__fastcall **)(struct ITopViewDescription *, __int64))(*(_QWORD *)v4 + 208LL))(v4, v21);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          CoTaskMemFree(v5);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
}
