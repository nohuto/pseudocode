/*
 * XREFs of AppXPreCreationExtension @ 0x18000B930
 * Callers:
 *     <none>
 * Callees:
 *     IsTokenForChildAppContainer @ 0x180006908 (IsTokenForChildAppContainer.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x18000B5F0 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x18000BB24 (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18001EC88 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18002240C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18006F67C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     IsAppxValidatePackagesPresent @ 0x18007D220 (IsAppxValidatePackagesPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x18007D3C0 (IsAppxCreateSharedLocalFolderPresent.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800BDBF8 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800BDE20 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 */

__int64 __fastcall AppXPreCreationExtension(
        HANDLE TokenHandle,
        __int16 *a2,
        struct _SECURITY_CAPABILITIES *a3,
        __int64 a4,
        char a5,
        struct _APPX_PROCESS_CONTEXT **a6,
        _QWORD *a7)
{
  struct _APPX_PROCESS_CONTEXT *v8; // rbx
  unsigned __int16 v10; // r9
  int inserted; // edi
  const unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  char v15; // si
  char v16; // al
  int IsEnabled; // eax
  struct _APPX_PROCESS_CONTEXT *v18; // rcx
  unsigned int v19; // esi
  char v21; // al
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  struct _APPX_PROCESS_CONTEXT *v23; // [rsp+38h] [rbp-38h] BYREF
  __int128 v24; // [rsp+40h] [rbp-30h] BYREF
  __int128 *v25; // [rsp+50h] [rbp-20h]
  __int128 v26; // [rsp+58h] [rbp-18h] BYREF
  int v27; // [rsp+68h] [rbp-8h]
  int v28; // [rsp+A8h] [rbp+38h] BYREF

  *((_QWORD *)&v26 + 1) = 0LL;
  v8 = 0LL;
  v23 = 0LL;
  LODWORD(v26) = 0;
  v27 = 0;
  v22 = 0LL;
  v28 = 0;
  if ( !a2 )
  {
    v19 = -2147024809;
    goto LABEL_28;
  }
  v10 = *a2;
  inserted = 0;
  if ( !*a2 )
  {
    *((_QWORD *)&v24 + 1) = 0LL;
    LODWORD(v24) = 0;
LABEL_32:
    v15 = 1;
    goto LABEL_7;
  }
  if ( (unsigned __int64)v10 + 2 > (unsigned __int16)a2[1]
    || (v13 = *((_QWORD *)a2 + 1), *(_WORD *)(v13 + 2 * ((unsigned __int64)v10 >> 1))) )
  {
    v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
    *((_QWORD *)&v24 + 1) = &v26;
    *(_QWORD *)&v24 = &Common::StringBufferBuilder::`vftable';
    v25 = &v26;
    inserted = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v24, 0, v12, v10 >> 1);
    v24 = v26;
    v13 = *((_QWORD *)&v26 + 1);
    v14 = v26;
  }
  else
  {
    v14 = v10 >> 1;
    LODWORD(v24) = v14;
    *((_QWORD *)&v24 + 1) = v13;
  }
  if ( !v14 )
    goto LABEL_32;
  v15 = 0;
  if ( !v13 )
    goto LABEL_32;
LABEL_7:
  if ( inserted >= 0 )
  {
    if ( !v15
      && !(unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((struct Common::COMMON_STRING *)&v24)
      && a5 )
    {
      HIDWORD(v22) = 100;
    }
    inserted = CreateProcessExtensions::PreCreationExtension(
                 TokenHandle,
                 (struct Common::COMMON_STRING *)&v24,
                 a3,
                 (struct CreateProcessExtensions::ErrorContext *)&v22,
                 &v23);
    if ( inserted < 0 )
    {
      v8 = v23;
    }
    else
    {
      v16 = IsAppxValidatePackagesPresent();
      v8 = v23;
      if ( v16
        && !v15
        && v23
        && !(unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((struct Common::COMMON_STRING *)&v24) )
      {
        HIDWORD(v22) = 700;
        inserted = AppIntegrityExtensions::AppxIntegrityCheck(v8);
      }
      if ( inserted >= 0 )
      {
        if ( !(unsigned __int8)IsAppxCreateSharedLocalFolderPresent() || v15 )
          goto LABEL_25;
        HIDWORD(v22) = 800;
        IsEnabled = Policy::SharedLocalIsEnabled(&v28);
        inserted = IsEnabled;
        if ( IsEnabled > 0 )
          inserted = (unsigned __int16)IsEnabled | 0x80070000;
        if ( inserted >= 0 )
        {
          if ( !v28 )
          {
LABEL_25:
            v18 = v8;
            v8 = 0LL;
            *a6 = v18;
            goto LABEL_26;
          }
          v21 = 0;
          LOBYTE(v28) = 0;
          if ( TokenHandle )
          {
            inserted = IsTokenForChildAppContainer(TokenHandle, (bool *)&v28);
            if ( inserted == -2147024846 )
            {
              v21 = 0;
              inserted = 0;
            }
            else
            {
              v21 = v28;
            }
          }
          if ( inserted >= 0 )
          {
            if ( !v21 )
              CreateProcessExtensions::CreateSharedLocalFolder((const struct Common::COMMON_STRING *)&v24);
            goto LABEL_25;
          }
        }
      }
    }
  }
  CreateProcessExtensions::ErrorContext::LogError(
    (CreateProcessExtensions::ErrorContext *)&v22,
    inserted,
    (struct Common::COMMON_STRING *)&v24);
LABEL_26:
  if ( inserted >= 0 )
  {
    v19 = 0;
    *a7 = 0LL;
    goto LABEL_28;
  }
  if ( inserted <= -2147023559 )
  {
    switch ( inserted )
    {
      case -2147023559:
        v19 = -1073741492;
        goto LABEL_28;
      case -2147024894:
        v19 = -1073741809;
        goto LABEL_28;
      case -2147024893:
        v19 = -1073741766;
        goto LABEL_28;
      case -2147024891:
        v19 = -1073741790;
        goto LABEL_28;
      case -2147024882:
        v19 = -1073741670;
        goto LABEL_28;
      case -2147024846:
        v19 = -1073741637;
        goto LABEL_28;
      case -2147024809:
        v19 = -1073741811;
        goto LABEL_28;
    }
    goto LABEL_66;
  }
  if ( inserted != -2147009284 )
  {
    switch ( inserted )
    {
      case -2147009280:
        v19 = -1073740695;
        goto LABEL_28;
      case -2147009265:
        v19 = -1073740663;
        goto LABEL_28;
      case -2147009190:
        v19 = -1073740649;
        goto LABEL_28;
    }
    if ( inserted <= -805264768 || inserted > -805264764 )
    {
LABEL_66:
      v19 = -1073741499;
      goto LABEL_28;
    }
  }
  v19 = -1073740702;
LABEL_28:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v26);
  if ( v8 )
    CreateProcessExtensions::ReleaseAppXContext(v8);
  return v19;
}
