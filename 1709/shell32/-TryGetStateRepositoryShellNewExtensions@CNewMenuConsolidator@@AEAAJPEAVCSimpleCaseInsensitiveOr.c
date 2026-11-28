/*
 * XREFs of ?TryGetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180435DE8
 * Callers:
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180433AA0 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F9224 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E7188 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180432678 (-AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCas.c)
 *     ?GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x180433228 (-GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windo.c)
 */

__int64 __fastcall CNewMenuConsolidator::TryGetStateRepositoryShellNewExtensions(
        CNewMenuConsolidator *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  unsigned int v2; // edi
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // r15d
  __int64 v11; // rbx
  int v12; // eax
  CNewMenuConsolidator *v13; // rcx
  int v14; // eax
  CNewMenuConsolidator *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // r14
  int v19; // eax
  unsigned int v20; // ebx
  void *v21; // rcx
  int v22; // eax
  unsigned int i; // esi
  void *v24; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-39h] BYREF
  __int64 v27; // [rsp+38h] [rbp-21h]
  unsigned int v28; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-9h] BYREF
  struct IInspectable *v31; // [rsp+58h] [rbp-1h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v32; // [rsp+60h] [rbp+7h] BYREF
  __int64 v33; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+70h] [rbp+17h] BYREF
  __int64 v35; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = 0;
  v35 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v27,
         &v35);
  v5 = v4;
  if ( v4 != -2147221164 )
  {
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x42B,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v4);
      v2 = v5;
      goto LABEL_36;
    }
    v6 = v35;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 296LL))(v6, 0LL, &v33);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v30 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, &v30);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v10 = 0;
        if ( !v30 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
          goto LABEL_36;
        }
        while ( 1 )
        {
          v11 = v33;
          v32 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation **))(*(_QWORD *)v11 + 48LL))(
                  v11,
                  v10,
                  &v32);
          v8 = v12;
          if ( v12 < 0 )
            break;
          v31 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
          if ( (int)GetFileTypesFromFileTypeAssociation(v32, &v31) >= 0 )
          {
            v34 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v31, &v34) < 0 )
            {
              v22 = CNewMenuConsolidator::AddStateRepositoryShellNewExtension(v13, v31, a2);
              v8 = v22;
              if ( v22 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x458,
                  (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)(unsigned int)v22);
                goto LABEL_31;
              }
            }
            else
            {
              pv = 0LL;
              v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v34 + 304LL))(
                      v34,
                      &v28,
                      &pv);
              v8 = v14;
              if ( v14 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x446,
                  (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)(unsigned int)v14);
LABEL_29:
                v24 = pv;
                pv = 0LL;
                CoTaskMemFree(v24);
LABEL_31:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                goto LABEL_33;
              }
              v16 = v28;
              v17 = 0;
              if ( v28 )
              {
                v18 = 0LL;
                while ( 1 )
                {
                  v19 = CNewMenuConsolidator::AddStateRepositoryShellNewExtension(
                          v15,
                          *(struct IInspectable **)((char *)pv + v18),
                          a2);
                  v8 = v19;
                  if ( v19 < 0 )
                    break;
                  v16 = v28;
                  ++v17;
                  v18 += 8LL;
                  if ( v17 >= v28 )
                    goto LABEL_18;
                }
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x453,
                  (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)(unsigned int)v19);
                for ( i = 0; i < v28; ++i )
                  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + i) + 16LL))(*((_QWORD *)pv + i));
                goto LABEL_29;
              }
LABEL_18:
              v20 = 0;
              if ( v16 )
              {
                do
                {
                  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v20) + 16LL))(*((_QWORD *)pv + v20));
                  ++v20;
                }
                while ( v20 < v28 );
              }
              v21 = pv;
              pv = 0LL;
              CoTaskMemFree(v21);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
          if ( ++v10 >= v30 )
            goto LABEL_35;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x439,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v12);
LABEL_33:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
LABEL_34:
        v2 = v8;
        goto LABEL_35;
      }
      v9 = 1075LL;
    }
    else
    {
      v9 = 1072LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_34;
  }
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  return v2;
}
