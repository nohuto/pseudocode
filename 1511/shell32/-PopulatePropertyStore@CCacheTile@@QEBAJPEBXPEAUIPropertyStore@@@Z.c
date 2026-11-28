/*
 * XREFs of ?PopulatePropertyStore@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x18010FE38
 * Callers:
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x18010E310 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?PopulateLogoProperties@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x18010FB90 (-PopulateLogoProperties@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheTile::PopulatePropertyStore(CCacheTile *this, char *a2, struct IPropertyStore *a3)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v7; // eax
  int v8; // ebx
  struct IPropertyStoreVtbl *v9; // rax
  int v10; // eax
  struct IPropertyStoreVtbl *v11; // rax
  int v12; // eax
  struct IPropertyStoreVtbl *v13; // rax
  int v14; // eax
  struct IPropertyStoreVtbl *v15; // rax
  int v16; // eax
  struct IPropertyStoreVtbl *v17; // rax
  int v18; // eax
  struct IPropertyStoreVtbl *v19; // rax
  int v20; // eax
  struct IPropertyStoreVtbl *v21; // rax
  int v22; // eax
  struct IPropertyStoreVtbl *v23; // rax
  int v24; // eax
  struct IPropertyStoreVtbl *v25; // rax
  int v26; // eax
  struct IPropertyStoreVtbl *v27; // rax
  int v28; // eax
  int v29; // eax
  int v31; // [rsp+20h] [rbp-20h] BYREF
  char *v32; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  LODWORD(v32) = *((_DWORD *)this + 2);
  lpVtbl = a3->lpVtbl;
  LOWORD(v31) = 19;
  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))lpVtbl->SetValue)(
         a3,
         &PKEY_Tile_Flags,
         &v31);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x287,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v7,
      v31);
  if ( v8 >= 0 )
  {
    LODWORD(v32) = *((_DWORD *)this + 3);
    v9 = a3->lpVtbl;
    LOWORD(v31) = 19;
    v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, int *))v9->SetValue)(
            a3,
            &PKEY_Tile_Foreground,
            &v31);
    v8 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28A,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v10,
        v31);
    if ( v8 >= 0 )
    {
      LODWORD(v32) = *((_DWORD *)this + 4);
      v11 = a3->lpVtbl;
      LOWORD(v31) = 19;
      v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, int *))v11->SetValue)(
              a3,
              &PKEY_Tile_Background,
              &v31);
      v8 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x28F,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v12,
          v31);
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)this + 8) == -1 || !&a2[*((unsigned int *)this + 8)] )
        {
          v8 = 0;
        }
        else
        {
          v32 = &a2[*((unsigned int *)this + 8)];
          v13 = a3->lpVtbl;
          LOWORD(v31) = 31;
          v14 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v13->SetValue)(
                  a3,
                  &PKEY_Tile_LongDisplayName,
                  &v31);
          v8 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1D8,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v14,
              v31);
        }
        if ( v8 >= 0 )
        {
          if ( *((_DWORD *)this + 15) == -1 || !&a2[*((unsigned int *)this + 15)] )
          {
            v8 = 0;
          }
          else
          {
            v32 = &a2[*((unsigned int *)this + 15)];
            v15 = a3->lpVtbl;
            LOWORD(v31) = 31;
            v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v15->SetValue)(
                    a3,
                    &PKEY_AppUserModel_PackageInstallPath,
                    &v31);
            v8 = v16;
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1D8,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v16,
                v31);
          }
          if ( v8 >= 0 )
          {
            if ( *((_DWORD *)this + 16) == -1 || !&a2[*((unsigned int *)this + 16)] )
            {
              v8 = 0;
            }
            else
            {
              v32 = &a2[*((unsigned int *)this + 16)];
              v17 = a3->lpVtbl;
              LOWORD(v31) = 31;
              v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v17->SetValue)(
                      a3,
                      &PKEY_AppUserModel_PackageFamilyName,
                      &v31);
              v8 = v18;
              if ( v18 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1D8,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v18,
                  v31);
            }
            if ( v8 >= 0 )
            {
              if ( *((_DWORD *)this + 17) == -1 || !&a2[*((unsigned int *)this + 17)] )
              {
                v8 = 0;
              }
              else
              {
                v32 = &a2[*((unsigned int *)this + 17)];
                v19 = a3->lpVtbl;
                LOWORD(v31) = 31;
                v20 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, int *))v19->SetValue)(
                        a3,
                        &PKEY_AppUserModel_PackageFullName,
                        &v31);
                v8 = v20;
                if ( v20 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x1D8,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v20,
                    v31);
              }
              if ( v8 >= 0 )
              {
                if ( *((_DWORD *)this + 18) == -1 || !&a2[*((unsigned int *)this + 18)] )
                {
                  v8 = 0;
                }
                else
                {
                  v32 = &a2[*((unsigned int *)this + 18)];
                  v21 = a3->lpVtbl;
                  LOWORD(v31) = 31;
                  v22 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))v21->SetValue)(
                          a3,
                          &PKEY_Software_Publisher,
                          &v31);
                  v8 = v22;
                  if ( v22 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x1D8,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v22,
                      v31);
                }
                if ( v8 >= 0 )
                {
                  if ( *((_DWORD *)this + 19) == -1 || !&a2[*((unsigned int *)this + 19)] )
                  {
                    v8 = 0;
                  }
                  else
                  {
                    v32 = &a2[*((unsigned int *)this + 19)];
                    v23 = a3->lpVtbl;
                    LOWORD(v31) = 31;
                    v24 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v23->SetValue)(
                            a3,
                            &PKEY_AppUserModel_ParentID,
                            &v31);
                    v8 = v24;
                    if ( v24 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x1D8,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v24,
                        v31);
                  }
                  if ( v8 >= 0 )
                  {
                    if ( *((_DWORD *)this + 14) == -1 || !&a2[*((unsigned int *)this + 14)] )
                    {
                      v8 = 0;
                    }
                    else
                    {
                      v32 = &a2[*((unsigned int *)this + 14)];
                      v25 = a3->lpVtbl;
                      LOWORD(v31) = 31;
                      v26 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))v25->SetValue)(
                              a3,
                              &PKEY_ShareTarget_Description,
                              &v31);
                      v8 = v26;
                      if ( v26 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x1D8,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v26,
                          v31);
                    }
                    if ( v8 >= 0 )
                    {
                      if ( *((_DWORD *)this + 20) == -1 || !&a2[*((unsigned int *)this + 20)] )
                      {
                        v8 = 0;
                      }
                      else
                      {
                        v32 = &a2[*((unsigned int *)this + 20)];
                        v27 = a3->lpVtbl;
                        LOWORD(v31) = 31;
                        v28 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, int *))v27->SetValue)(
                                a3,
                                &PKEY_AppUserModel_ActivationContext,
                                &v31);
                        v8 = v28;
                        if ( v28 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x1D8,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v28,
                            v31);
                      }
                      if ( v8 >= 0 )
                      {
                        v29 = CCacheTile::PopulateLogoProperties(this, a2, a3);
                        v8 = v29;
                        if ( v29 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x2BC,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v29,
                            v31);
                      }
                      else
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x2B7,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v8,
                          v31);
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x2B2,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v8,
                        v31);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x2AD,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v8,
                      v31);
                  }
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x2A8,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v8,
                    v31);
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2A3,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v8,
                  v31);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x29E,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v8,
                v31);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x299,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v8,
              v31);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x294,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v8,
            v31);
        }
      }
    }
  }
  return (unsigned int)v8;
}
