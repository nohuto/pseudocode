/*
 * XREFs of ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x1800423C8
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180042070 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18004251C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E0988 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolder::_EnsureLayoutStream(const wchar_t **this)
{
  signed int v2; // ebx
  __int64 v3; // rcx
  const wchar_t *v4; // rsi
  __int64 v5; // rbp
  const wchar_t *v6; // r9
  WCHAR *v7; // rsi
  int v8; // eax
  IStream *v9; // rax
  int v11; // [rsp+28h] [rbp-90h]
  LPCWSTR lpString[2]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v13[80]; // [rsp+40h] [rbp-78h] BYREF

  v2 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v2 >= 0 && !this[90] )
  {
    SHStringFromGUIDW(this + 85, v13, 39LL);
    v4 = this[353];
    if ( !v4 )
    {
      v4 = L"<ControlPanelNavPane ModuleID=\"ControlPanelNavPaneModule\" layoutpos=\"left\" />";
      if ( !*((_DWORD *)this + 712) )
        v4 = &pvParam;
    }
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    lpString[0] = 0LL;
    v2 = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1LL, v5 + 199, lpString);
    if ( v2 >= 0 )
    {
      v11 = *((_DWORD *)this + 178);
      v6 = v4;
      v7 = (WCHAR *)lpString[0];
      v2 = StringCchPrintfW(
             (unsigned __int16 *)lpString[0],
             v5 + 199,
             L"<duixml><Element resid=\"FolderLayout\" layout=\"borderlayout()\" >%s<XElementModule ModuleID=\"%s\" Resour"
              "ceID=\"%d\" layoutpos=\"client\" /></Element></duixml>",
             v6,
             v13,
             v11);
      if ( v2 >= 0 )
      {
        v8 = lstrlenW(v7);
        v9 = SHCreateMemStream((const BYTE *)v7, 2 * v8 + 2);
        this[90] = (const wchar_t *)v9;
        v2 = v9 == 0LL ? 0x8007000E : 0;
      }
      CoTaskMemFree(v7);
    }
  }
  return (unsigned int)v2;
}
