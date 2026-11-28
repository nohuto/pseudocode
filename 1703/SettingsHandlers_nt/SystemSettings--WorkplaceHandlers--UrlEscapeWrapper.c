/*
 * XREFs of SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x1801ADA40
 * Callers:
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801AD150 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

HRESULT __fastcall SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(PCWSTR pszUrl, LPVOID *a2)
{
  __int64 v2; // rax
  DWORD v5; // eax
  SIZE_T v6; // rbx
  HANDLE ProcessHeap; // rax
  WCHAR *v8; // rax
  HRESULT result; // eax
  HANDLE v10; // rax
  SIZE_T v11; // rbx
  HANDLE v12; // rax
  WCHAR *v13; // rax
  HRESULT v14; // eax
  HRESULT v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pcchEscaped; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( pszUrl[v2] );
  v5 = v2 + 1;
  v6 = 2LL * v5;
  pcchEscaped = v5;
  ProcessHeap = GetProcessHeap();
  v8 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, v6);
  *a2 = v8;
  result = UrlEscapeW(pszUrl, v8, &pcchEscaped, 0);
  if ( result == -2147467261 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, *a2);
    v11 = 2LL * pcchEscaped;
    v12 = GetProcessHeap();
    v13 = (WCHAR *)HeapAlloc(v12, 8u, v11);
    *a2 = v13;
    v14 = UrlEscapeW(pszUrl, v13, &pcchEscaped, 0);
    v15 = v14;
    if ( v14 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  return result;
}
