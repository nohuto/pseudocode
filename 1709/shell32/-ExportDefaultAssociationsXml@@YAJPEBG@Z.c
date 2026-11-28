/*
 * XREFs of ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x180372FAC
 * Callers:
 *     ?ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1801A3CE0 (-ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180374584 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 *     ?_SaveDefaultAssociations@@YAJPEBGAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180374C58 (-_SaveDefaultAssociations@@YAJPEBGAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSi.c)
 */

__int64 __fastcall ExportDefaultAssociationsXml(LPCWSTR pszFile)
{
  unsigned __int64 v2; // rbx
  HRESULT v3; // eax
  unsigned int LastError; // edi
  __int64 v5; // rdx
  const char *v6; // r9
  int v7; // eax
  int v8; // eax
  __int64 v9; // rsi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  DWORD dwFlags; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  unsigned int v17; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = 0LL;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"FileAssociationsUpdateVersion",
         &v17) < 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(
           &GUID_0a556d98_cfee_4d84_82a7_00377f939198,
           0LL,
           3u,
           &GUID_e10f6c3a_f1ae_4adc_aa9d_2fe65525666e,
           &ppv);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 948LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_9;
    }
    if ( !GetProfileType(&dwFlags) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3B7,
                    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
                    v6);
LABEL_9:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return LastError;
    }
    v3 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &pszStart,
           &pszStart,
           dwFlags);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 954LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = _ExportDefaultAssociations(&v13);
  LastError = v7;
  if ( v7 >= 0 )
  {
    v8 = _SaveDefaultAssociations(pszFile);
    LastError = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BF,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3BE,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v14 )
  {
    v9 = v13;
    do
      CoTaskMemFree(*(LPVOID *)(v9 + 8 * v2++));
    while ( v2 < v14 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v13);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v13);
  return LastError;
}
