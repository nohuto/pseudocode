/*
 * XREFs of ?_SaveDefaultAssociations@@YAJPEBGAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180405E24
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x180403E34 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _SaveDefaultAssociations(LPCWSTR pszFile, _QWORD *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  void *ppvObject; // [rsp+30h] [rbp-20h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-18h] BYREF

  ppstm = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
  v4 = SHCreateStreamOnFileEx(pszFile, 0x1001u, 0, 0, 0LL, &ppstm);
  if ( v4 >= 0 )
  {
    ppvObject = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
    v4 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 0LL);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                   ppvObject,
                   0LL,
                   L"DefaultAssociations",
                   0LL);
            v5 = 0LL;
            if ( v4 >= 0 )
            {
              do
              {
                if ( v5 >= a2[1] )
                  break;
                v6 = *(_QWORD *)(*a2 + 8 * v5);
                v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                       ppvObject,
                       0LL,
                       L"Association",
                       0LL);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject
                                                                                                 + 56LL))(
                         ppvObject,
                         0LL,
                         L"Identifier",
                         0LL,
                         v6);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject + 56LL))(
                           ppvObject,
                           0LL,
                           L"ProgId",
                           0LL,
                           v6 + 1040);
                    if ( v4 >= 0 )
                    {
                      if ( *(_WORD *)(v6 + 520) )
                        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject + 56LL))(
                               ppvObject,
                               0LL,
                               L"ApplicationName",
                               0LL,
                               v6 + 520);
                      if ( v4 >= 0 )
                        v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                    }
                  }
                }
                ++v5;
              }
              while ( v4 >= 0 );
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 112LL))(ppvObject);
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
  return (unsigned int)v4;
}
