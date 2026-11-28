/*
 * XREFs of ?PopulateLogoProperties@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x18010FB90
 * Callers:
 *     ?PopulatePropertyStore@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x18010FE38 (-PopulatePropertyStore@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z.c)
 *     ?PopulateLogoProperties@CDisplayInfo@@UEAAJPEAUIPropertyStore@@@Z @ 0x1805A2750 (-PopulateLogoProperties@CDisplayInfo@@UEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheTile::PopulateLogoProperties(CCacheTile *this, char *a2, struct IPropertyStore *a3)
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
  int v18; // [rsp+20h] [rbp-20h] BYREF
  char *v19; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  if ( *((_DWORD *)this + 9) == -1 || !&a2[*((unsigned int *)this + 9)] )
  {
    v8 = 0;
  }
  else
  {
    v19 = &a2[*((unsigned int *)this + 9)];
    lpVtbl = a3->lpVtbl;
    LOWORD(v18) = 31;
    v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))lpVtbl->SetValue)(
           a3,
           &PKEY_Tile_SmallLogoPath,
           &v18);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D8,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v7,
        v18);
  }
  if ( v8 >= 0 )
  {
    if ( *((_DWORD *)this + 10) == -1 || !&a2[*((unsigned int *)this + 10)] )
    {
      v8 = 0;
    }
    else
    {
      v19 = &a2[*((unsigned int *)this + 10)];
      v9 = a3->lpVtbl;
      LOWORD(v18) = 31;
      v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))v9->SetValue)(
              a3,
              &PKEY_Tile_Square150x150LogoPath,
              &v18);
      v8 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D8,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v10,
          v18);
    }
    if ( v8 >= 0 )
    {
      if ( *((_DWORD *)this + 11) == -1 || !&a2[*((unsigned int *)this + 11)] )
      {
        v8 = 0;
      }
      else
      {
        v19 = &a2[*((unsigned int *)this + 11)];
        v11 = a3->lpVtbl;
        LOWORD(v18) = 31;
        v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v11->SetValue)(
                a3,
                &PKEY_Tile_Wide310x150LogoPath,
                &v18);
        v8 = v12;
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D8,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v12,
            v18);
      }
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)this + 12) == -1 || !&a2[*((unsigned int *)this + 12)] )
        {
          v8 = 0;
        }
        else
        {
          v19 = &a2[*((unsigned int *)this + 12)];
          v13 = a3->lpVtbl;
          LOWORD(v18) = 31;
          v14 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))v13->SetValue)(
                  a3,
                  &PKEY_Tile_Square310x310LogoPath,
                  &v18);
          v8 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1D8,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v14,
              v18);
        }
        if ( v8 >= 0 )
        {
          if ( *((_DWORD *)this + 13) == -1 || !&a2[*((unsigned int *)this + 13)] )
          {
            v8 = 0;
          }
          else
          {
            v19 = &a2[*((unsigned int *)this + 13)];
            v15 = a3->lpVtbl;
            LOWORD(v18) = 31;
            v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))v15->SetValue)(
                    a3,
                    &PKEY_Tile_Square70x70LogoPath,
                    &v18);
            v8 = v16;
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1D8,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v16,
                v18);
          }
          if ( v8 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2D6,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v8,
              v18);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2D1,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v8,
            v18);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2CC,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v8,
          v18);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C7,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v8,
        v18);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C3,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v8,
      v18);
  }
  return (unsigned int)v8;
}
