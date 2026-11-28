/*
 * XREFs of AppXPreCreationExtension @ 0x1800393E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800052A8 @ 0x1800052A8 (sub_1800052A8.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180037380 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z @ 0x1800383BC (-VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x1800395FC (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18003967C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x1800398E0 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18006C11C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     IsAppxValidatePackagesPresent @ 0x18007CE00 (IsAppxValidatePackagesPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x18007CFA0 (IsAppxCreateSharedLocalFolderPresent.c)
 *     ?AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800BD5B8 (-AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800BD6D8 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800BD8E8 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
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
  struct _APPX_PROCESS_CONTEXT **v11; // r14
  const unsigned __int16 *v12; // r8
  int inserted; // edi
  __int64 v14; // rcx
  int v15; // eax
  char v16; // al
  int IsEnabled; // eax
  struct _APPX_PROCESS_CONTEXT *v18; // rax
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
    goto LABEL_33;
  }
  v10 = *a2;
  v11 = a6;
  if ( *a2 )
  {
    if ( (unsigned __int64)v10 + 2 > (unsigned __int16)a2[1]
      || (v14 = *((_QWORD *)a2 + 1), *(_WORD *)(v14 + 2 * ((unsigned __int64)v10 >> 1))) )
    {
      v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
      *((_QWORD *)&v24 + 1) = &v26;
      *(_QWORD *)&v24 = &Common::StringBufferBuilder::`vftable';
      v25 = &v26;
      inserted = Common::StringBuilder::InsertChars(
                   (int (***)(Common::StringBufferBuilder *__hidden, unsigned int))&v24,
                   0,
                   v12,
                   v10 >> 1);
      v24 = v26;
      if ( inserted < 0 )
        goto LABEL_48;
      v14 = *((_QWORD *)&v24 + 1);
      v15 = v24;
    }
    else
    {
      v15 = v10 >> 1;
      LODWORD(v24) = v15;
      *((_QWORD *)&v24 + 1) = v14;
    }
    if ( v15
      && v14
      && !(unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((struct Common::COMMON_STRING *)&v24)
      && a5 )
    {
      HIDWORD(v22) = 100;
    }
  }
  else
  {
    *((_QWORD *)&v24 + 1) = 0LL;
    LODWORD(v24) = 0;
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
      && v23
      && !(unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((struct Common::COMMON_STRING *)&v24) )
    {
      HIDWORD(v22) = 700;
      inserted = AppIntegrityExtensions::AppxIntegrityCheck(v8);
    }
    if ( inserted >= 0 )
    {
      if ( !(unsigned __int8)IsAppxCreateSharedLocalFolderPresent() || !(_DWORD)v24 || !*((_QWORD *)&v24 + 1) )
        goto LABEL_24;
      HIDWORD(v22) = 800;
      IsEnabled = Policy::SharedLocalIsEnabled(&v28);
      inserted = IsEnabled;
      if ( IsEnabled > 0 )
        inserted = (unsigned __int16)IsEnabled | 0x80070000;
      if ( inserted >= 0 )
      {
        if ( !v28 )
        {
LABEL_24:
          v18 = v8;
          v8 = 0LL;
          *v11 = v18;
          goto LABEL_25;
        }
        v21 = 0;
        LOBYTE(v28) = 0;
        if ( TokenHandle )
        {
          inserted = sub_1800052A8(TokenHandle, (bool *)&v28);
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
          goto LABEL_24;
        }
      }
    }
  }
LABEL_48:
  CreateProcessExtensions::ErrorContext::LogError(
    (CreateProcessExtensions::ErrorContext *)&v22,
    inserted,
    (struct Common::COMMON_STRING *)&v24);
LABEL_25:
  if ( inserted < 0 )
    goto LABEL_49;
  if ( (_DWORD)v24 && *((_QWORD *)&v24 + 1) )
  {
    v28 = 0;
    inserted = VerifyAoWPackage((const unsigned __int16 **)&v24, &v28);
    if ( inserted < 0 )
      goto LABEL_49;
    if ( v28 )
      inserted = AddAowDLLDirectory(*v11);
  }
  if ( inserted >= 0 )
  {
    v19 = 0;
    *a7 = 0LL;
    goto LABEL_33;
  }
LABEL_49:
  if ( inserted <= -2147023559 )
  {
    switch ( inserted )
    {
      case -2147023559:
        v19 = -1073741492;
        goto LABEL_33;
      case -2147024894:
        v19 = -1073741809;
        goto LABEL_33;
      case -2147024893:
        v19 = -1073741766;
        goto LABEL_33;
      case -2147024891:
        v19 = -1073741790;
        goto LABEL_33;
      case -2147024882:
        v19 = -1073741670;
        goto LABEL_33;
      case -2147024846:
        v19 = -1073741637;
        goto LABEL_33;
      case -2147024809:
        v19 = -1073741811;
        goto LABEL_33;
    }
    goto LABEL_70;
  }
  if ( inserted != -2147009284 )
  {
    switch ( inserted )
    {
      case -2147009280:
        v19 = -1073740695;
        goto LABEL_33;
      case -2147009265:
        v19 = -1073740663;
        goto LABEL_33;
      case -2147009190:
        v19 = -1073740649;
        goto LABEL_33;
    }
    if ( inserted <= -805264768 || inserted > -805264764 )
    {
LABEL_70:
      v19 = -1073741499;
      goto LABEL_33;
    }
  }
  v19 = -1073740702;
LABEL_33:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v26);
  if ( v8 )
    CreateProcessExtensions::ReleaseAppXContext(v8);
  return v19;
}
