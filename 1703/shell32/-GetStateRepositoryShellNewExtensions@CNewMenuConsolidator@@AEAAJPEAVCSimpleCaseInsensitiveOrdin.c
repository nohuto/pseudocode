/*
 * XREFs of ?GetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180436F48
 * Callers:
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180437360 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F81F4 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E8DB8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180435868 (-AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCas.c)
 *     ?GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x180436450 (-GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windo.c)
 */

__int64 __fastcall CNewMenuConsolidator::GetStateRepositoryShellNewExtensions(
        CNewMenuConsolidator *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // r14d
  __int64 v9; // rbx
  int v10; // eax
  CNewMenuConsolidator *v11; // rcx
  int v12; // eax
  CNewMenuConsolidator *v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rsi
  int v17; // eax
  unsigned int v18; // ebx
  void *v19; // rcx
  int v20; // eax
  unsigned int i; // edi
  void *v23; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-39h] BYREF
  __int64 v25; // [rsp+38h] [rbp-21h]
  unsigned int v26; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-9h] BYREF
  struct IInspectable *v29; // [rsp+58h] [rbp-1h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v30; // [rsp+60h] [rbp+7h] BYREF
  __int64 v31; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+70h] [rbp+17h] BYREF
  __int64 v33; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v33 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v25,
         &v33);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v33;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 296LL))(v5, 0LL, &v31);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v28 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 56LL))(v31, &v28);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v8 = 0;
        if ( v28 )
        {
          while ( 1 )
          {
            v9 = v31;
            v30 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation **))(*(_QWORD *)v9 + 48LL))(
                    v9,
                    v8,
                    &v30);
            v4 = v10;
            if ( v10 < 0 )
              break;
            v29 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
            if ( (int)GetFileTypesFromFileTypeAssociation(v30, &v29) >= 0 )
            {
              v32 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v29, &v32) < 0 )
              {
                v20 = CNewMenuConsolidator::AddStateRepositoryShellNewExtension(v11, v29, a2);
                v4 = v20;
                if ( v20 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x442,
                    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                    (const char *)(unsigned int)v20);
                  goto LABEL_32;
                }
              }
              else
              {
                pv = 0LL;
                v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v32 + 304LL))(
                        v32,
                        &v26,
                        &pv);
                v4 = v12;
                if ( v12 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x430,
                    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                    (const char *)(unsigned int)v12);
LABEL_30:
                  v23 = pv;
                  pv = 0LL;
                  CoTaskMemFree(v23);
LABEL_32:
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
                  goto LABEL_34;
                }
                v14 = v26;
                v15 = 0;
                if ( v26 )
                {
                  v16 = 0LL;
                  while ( 1 )
                  {
                    v17 = CNewMenuConsolidator::AddStateRepositoryShellNewExtension(
                            v13,
                            *(struct IInspectable **)((char *)pv + v16),
                            a2);
                    v4 = v17;
                    if ( v17 < 0 )
                      break;
                    v14 = v26;
                    ++v15;
                    v16 += 8LL;
                    if ( v15 >= v26 )
                      goto LABEL_17;
                  }
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x43D,
                    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                    (const char *)(unsigned int)v17);
                  for ( i = 0; i < v26; ++i )
                    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + i) + 16LL))(*((_QWORD *)pv + i));
                  goto LABEL_30;
                }
LABEL_17:
                v18 = 0;
                if ( v14 )
                {
                  do
                  {
                    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v18) + 16LL))(*((_QWORD *)pv + v18));
                    ++v18;
                  }
                  while ( v18 < v26 );
                }
                v19 = pv;
                pv = 0LL;
                CoTaskMemFree(v19);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
            if ( ++v8 >= v28 )
              goto LABEL_23;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x423,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v10);
LABEL_34:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        }
        else
        {
LABEL_23:
          v4 = 0;
        }
        goto LABEL_24;
      }
      v7 = 1053LL;
    }
    else
    {
      v7 = 1050LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_24:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x415,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v3);
LABEL_25:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
  return v4;
}
