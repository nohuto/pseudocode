/*
 * XREFs of sub_1801EF304 @ 0x1801EF304
 * Callers:
 *     sub_1801EFDE0 @ 0x1801EFDE0 (sub_1801EFDE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801EFE00 @ 0x1801EFE00 (sub_1801EFE00.c)
 *     sub_18055FFA0 @ 0x18055FFA0 (sub_18055FFA0.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 */

int __fastcall sub_1801EF304(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  ULONG v6; // edx
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rdi
  void *ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *(_DWORD *)(*a1 + 96) == 4 )
    return ShowVAN(0LL, 0LL, 0LL);
  v4 = -*(_QWORD *)(v1 + 36);
  if ( !*(_QWORD *)(v1 + 36) )
    v4 = -*(_QWORD *)(v1 + 44);
  if ( v4 )
  {
    ppv[0] = 0LL;
    sub_180008184((__int64 *)ppv);
    if ( SHCreateItemInKnownFolder(
           (const KNOWNFOLDERID *const)(*a1 + 36),
           0,
           *(PCWSTR *)(*a1 + 56),
           &stru_1805F5EB8,
           ppv) >= 0 )
    {
      sub_18055FFA0(&pExecInfo);
      v5 = *a1;
      v6 = pExecInfo.fMask | 0x4000100;
      pExecInfo.fMask |= 0x4000100u;
      v7 = *(const WCHAR **)(v5 + 64);
      if ( v7 )
      {
        pExecInfo.fMask = v6 | 0x4000;
        SHStrDupW(v7, &ppwsz);
        pExecInfo.lpClass = ppwsz;
      }
      sub_180560074(&pExecInfo);
      sub_18055FFDC(&pExecInfo);
    }
    return sub_180008184((__int64 *)ppv);
  }
  else
  {
    v8 = *(const WCHAR **)(v1 + 56);
    if ( v8 )
    {
      pExecInfo.cbSize = 112;
      memset(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109632;
      pExecInfo.lpFile = v8;
      pExecInfo.lpParameters = *(LPCWSTR *)(v1 + 64);
      pExecInfo.nShow = 1;
      return ShellExecuteExW(&pExecInfo);
    }
    else
    {
      return sub_1801EFE00(*(_QWORD *)(v1 + 72), *(_QWORD *)(v1 + 80));
    }
  }
}
