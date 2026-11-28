/*
 * XREFs of ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x18039E938
 * Callers:
 *     ?_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z @ 0x18039C774 (-_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18039E8D4 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009796C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E0988 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800F2910 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CMVPEditControl::_ReplaceSelInSnapshot(LPCWSTR *this, const unsigned __int16 *a2)
{
  int v4; // r13d
  unsigned __int64 v5; // r15
  void *v6; // rcx
  int v7; // esi
  unsigned __int16 *v8; // rdi
  int v9; // ebx
  unsigned __int16 *v10; // rcx
  char *v11; // r8
  unsigned __int16 *v13; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 *v14; // [rsp+90h] [rbp+50h] BYREF
  LPCWSTR v15; // [rsp+98h] [rbp+58h]

  v4 = lstrlenW(a2);
  v5 = v4 + lstrlenW(this[73]) + 1;
  v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, v5, (void **)&v13);
  if ( v7 >= 0 )
  {
    v8 = v13;
    v10 = v13;
    v11 = (char *)this[73];
    v15 = this[74];
    v9 = (int)v15;
    v14 = v13;
    v13 = (unsigned __int16 *)v5;
    StringCchCopyNExW((char *)v10, v5, v11, (int)v15, &v14, (unsigned __int64 *)&v13, 0);
    StringCchCopyExW(v14, (unsigned __int64)v13, a2, &v14, (unsigned __int64 *)&v13, 0);
    StringCchCopyW((char *)v14, (__int64)v13, (char *)&this[73][SHIDWORD(v15)]);
    CoTaskMemFree((LPVOID)this[73]);
    this[73] = v8;
    *((_DWORD *)this + 148) = v9 + v4;
    *((_DWORD *)this + 149) = v9 + v4;
  }
  return (unsigned int)v7;
}
