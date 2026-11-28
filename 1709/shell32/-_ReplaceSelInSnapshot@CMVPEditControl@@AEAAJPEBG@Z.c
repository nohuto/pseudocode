/*
 * XREFs of ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1802CABF4
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1802C8B60 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802CAB90 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BCE74 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800ED970 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CMVPEditControl::_ReplaceSelInSnapshot(LPCWSTR *this, const unsigned __int16 *a2)
{
  int v4; // r13d
  unsigned __int64 v5; // r15
  void *v6; // rcx
  int v7; // esi
  STRSAFE_LPWSTR v8; // rdi
  int v9; // ebx
  wchar_t *v10; // rcx
  char *v11; // r8
  STRSAFE_LPWSTR pszDest; // [rsp+80h] [rbp+40h] BYREF
  STRSAFE_LPWSTR v14; // [rsp+90h] [rbp+50h] BYREF
  LPCWSTR v15; // [rsp+98h] [rbp+58h]

  v4 = lstrlenW(a2);
  v5 = v4 + lstrlenW(this[73]) + 1;
  v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, v5, (void **)&pszDest);
  if ( v7 >= 0 )
  {
    v8 = pszDest;
    v10 = pszDest;
    v11 = (char *)this[73];
    v15 = this[74];
    v9 = (int)v15;
    v14 = pszDest;
    pszDest = (STRSAFE_LPWSTR)v5;
    StringCchCopyNExW(v10, v5, v11, (int)v15, &v14, (unsigned __int64 *)&pszDest, 0);
    StringCchCopyExW(v14, (size_t)pszDest, a2, &v14, (unsigned __int64 *)&pszDest, 0);
    StringCchCopyW((char *)v14, (__int64)pszDest, (char *)&this[73][SHIDWORD(v15)]);
    CoTaskMemFree((LPVOID)this[73]);
    this[73] = v8;
    *((_DWORD *)this + 148) = v9 + v4;
    *((_DWORD *)this + 149) = v9 + v4;
  }
  return (unsigned int)v7;
}
