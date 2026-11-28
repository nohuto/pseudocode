/*
 * XREFs of sub_1803C238C @ 0x1803C238C
 * Callers:
 *     sub_1803C1CD4 @ 0x1803C1CD4 (sub_1803C1CD4.c)
 *     sub_1803C2480 @ 0x1803C2480 (sub_1803C2480.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C238C(__int64 *a1, __int64 a2, void **a3)
{
  void **v3; // rsi
  __int64 v6; // rdi
  HRESULT v7; // ebx
  bool v8; // zf
  const WCHAR *v9; // rcx
  char v10; // r10
  const WCHAR **v11; // rdx
  int v12; // r8d
  LPCWSTR pszPropList; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = a3;
  if ( *((_DWORD *)a1 + 4) == 5 )
  {
    v6 = *a1;
    pszPropList = 0LL;
    CoTaskMemFree(0LL);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v6 + 136LL))(v6, a2, &pszPropList);
    if ( v7 >= 0 )
      v7 = PSGetPropertyDescriptionListFromString(pszPropList, &stru_180622248, v3);
    CoTaskMemFree((LPVOID)pszPropList);
  }
  else
  {
    v8 = *((_DWORD *)a1 + 4) == 7;
    v9 = (const WCHAR *)L"prop:System.DateModified;System.Size";
    if ( v8 )
    {
      v10 = 0;
      v11 = (const WCHAR **)&off_1806C4378;
      v12 = 0;
      do
      {
        if ( (unsigned __int64)v12 >= 4 )
          break;
        if ( (*(_DWORD *)(v11 - 1) & *((_DWORD *)a1 + 5)) == *((_DWORD *)v11 - 2) )
        {
          v9 = *v11;
          v10 = 1;
        }
        ++v12;
        v11 += 2;
      }
      while ( !v10 );
      a3 = v3;
    }
    return (unsigned int)PSGetPropertyDescriptionListFromString(v9, &stru_180622248, a3);
  }
  return (unsigned int)v7;
}
