/*
 * XREFs of AppXPreCreationExtension @ 0x1800564E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18004E818 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180055CF0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x1800566D8 (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180056778 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800567F0 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800786C8 (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     IsAppxValidatePackagesPresent @ 0x180086240 (IsAppxValidatePackagesPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x18008646C (IsAppxCreateSharedLocalFolderPresent.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800D6D34 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     IsTokenForChildAppContainer @ 0x1800D7014 (IsTokenForChildAppContainer.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800D70F0 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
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
  PVOID v8; // rcx
  struct _APPX_PROCESS_CONTEXT *v9; // rbx
  unsigned __int16 v11; // r9
  int inserted; // edi
  const unsigned __int16 *v13; // r8
  _WORD *v14; // rcx
  int v15; // eax
  char v16; // si
  char v17; // al
  int IsEnabled; // eax
  struct _APPX_PROCESS_CONTEXT *v19; // rcx
  unsigned int v20; // esi
  char v22; // al
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  struct _APPX_PROCESS_CONTEXT *v24; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+40h] [rbp-30h] BYREF
  PVOID *v26; // [rsp+50h] [rbp-20h]
  PVOID P[2]; // [rsp+58h] [rbp-18h] BYREF
  int v28; // [rsp+68h] [rbp-8h]
  int v29; // [rsp+A8h] [rbp+38h] BYREF

  v8 = 0LL;
  v28 = 0;
  P[0] = 0LL;
  v9 = 0LL;
  v24 = 0LL;
  P[1] = 0LL;
  v23 = 0LL;
  v29 = 0;
  if ( a2 )
  {
    v11 = *a2;
    inserted = 0;
    if ( *a2 )
    {
      if ( (unsigned __int64)v11 + 2 > (unsigned __int16)a2[1]
        || (v14 = (_WORD *)*((_QWORD *)a2 + 1), v14[(unsigned __int64)v11 >> 1]) )
      {
        v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
        *((_QWORD *)&v25 + 1) = P;
        *(_QWORD *)&v25 = &Common::StringBufferBuilder::`vftable';
        v26 = P;
        inserted = Common::StringBuilder::InsertChars(
                     (__int64 (__fastcall ***)(Common::StringBufferBuilder *__hidden, unsigned int))&v25,
                     (unsigned int)P[0],
                     v13,
                     v11 >> 1);
        v25 = *(_OWORD *)P;
        v14 = P[1];
        v15 = (int)P[0];
      }
      else
      {
        v15 = v11 >> 1;
        LODWORD(v25) = v15;
        *((_QWORD *)&v25 + 1) = v14;
      }
      if ( v15 )
      {
        v16 = 0;
        if ( v14 )
        {
LABEL_7:
          if ( inserted >= 0 )
          {
            if ( !v16
              && !(unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((struct Common::COMMON_STRING *)&v25)
              && a5 )
            {
              HIDWORD(v23) = 100;
            }
            inserted = CreateProcessExtensions::PreCreationExtension(
                         TokenHandle,
                         (struct Common::COMMON_STRING *)&v25,
                         a3,
                         (struct CreateProcessExtensions::ErrorContext *)&v23,
                         &v24);
            if ( inserted < 0 )
            {
              v9 = v24;
            }
            else
            {
              v17 = IsAppxValidatePackagesPresent();
              v9 = v24;
              if ( v17
                && !v16
                && v24
                && !(unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((struct Common::COMMON_STRING *)&v25) )
              {
                HIDWORD(v23) = 700;
                inserted = AppIntegrityExtensions::AppxIntegrityCheck(v9);
              }
              if ( inserted >= 0 )
              {
                if ( !(unsigned __int8)IsAppxCreateSharedLocalFolderPresent() || v16 )
                  goto LABEL_25;
                HIDWORD(v23) = 800;
                IsEnabled = Policy::SharedLocalIsEnabled(&v29);
                inserted = IsEnabled;
                if ( IsEnabled > 0 )
                  inserted = (unsigned __int16)IsEnabled | 0x80070000;
                if ( inserted >= 0 )
                {
                  if ( !v29 )
                  {
LABEL_25:
                    v19 = v9;
                    v9 = 0LL;
                    *a6 = v19;
                    goto LABEL_26;
                  }
                  v22 = 0;
                  LOBYTE(v29) = 0;
                  if ( TokenHandle )
                  {
                    inserted = IsTokenForChildAppContainer(TokenHandle);
                    if ( inserted == -2147024846 )
                    {
                      v22 = 0;
                      inserted = 0;
                    }
                    else
                    {
                      v22 = v29;
                    }
                  }
                  if ( inserted >= 0 )
                  {
                    if ( !v22 )
                      CreateProcessExtensions::CreateSharedLocalFolder((const struct Common::COMMON_STRING *)&v25);
                    goto LABEL_25;
                  }
                }
              }
            }
          }
          CreateProcessExtensions::ErrorContext::LogError(
            (CreateProcessExtensions::ErrorContext *)&v23,
            inserted,
            (struct Common::COMMON_STRING *)&v25);
LABEL_26:
          if ( inserted >= 0 )
          {
            v20 = 0;
            *a7 = 0LL;
LABEL_28:
            v8 = P[1];
            goto LABEL_29;
          }
          if ( inserted > -2147023559 )
          {
            switch ( inserted )
            {
              case -2147009284:
                goto LABEL_73;
              case -2147009280:
                v20 = -1073740695;
                goto LABEL_28;
              case -2147009265:
                v20 = -1073740663;
                goto LABEL_28;
              case -2147009190:
                v20 = -1073740649;
                goto LABEL_28;
            }
            if ( inserted > -805264768 && inserted <= -805264764 )
            {
LABEL_73:
              v20 = -1073740702;
              goto LABEL_28;
            }
          }
          else
          {
            switch ( inserted )
            {
              case -2147023559:
                v20 = -1073741492;
                goto LABEL_28;
              case -2147024894:
                v20 = -1073741809;
                goto LABEL_28;
              case -2147024893:
                v20 = -1073741766;
                goto LABEL_28;
              case -2147024891:
                v20 = -1073741790;
                goto LABEL_28;
              case -2147024882:
                v20 = -1073741670;
                goto LABEL_28;
              case -2147024846:
                v20 = -1073741637;
                goto LABEL_28;
              case -2147024809:
                v20 = -1073741811;
                goto LABEL_28;
            }
          }
          v20 = -1073741499;
          goto LABEL_28;
        }
      }
    }
    else
    {
      *((_QWORD *)&v25 + 1) = 0LL;
      LODWORD(v25) = 0;
    }
    v16 = 1;
    goto LABEL_7;
  }
  v20 = -2147024809;
LABEL_29:
  if ( v8 )
    Common::GlobalHeap::Free(v8);
  if ( v9 )
    CreateProcessExtensions::ReleaseAppXContext(v9);
  return v20;
}
