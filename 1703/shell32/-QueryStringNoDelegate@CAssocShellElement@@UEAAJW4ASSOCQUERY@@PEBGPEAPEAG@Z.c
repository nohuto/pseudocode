/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800071C0
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180008290 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F5D40 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007820 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, int a2)
{
  __int64 result; // rax
  const WCHAR *v5; // rcx
  int v6; // edx
  bool v7; // zf
  char v8; // al
  const wchar_t *v9; // r8
  __int64 v10; // r9

  result = CAssocElement::QueryString(a1 + 8);
  if ( (int)result < 0 && a2 == 33619996 )
  {
    v5 = *(const WCHAR **)(a1 + 48);
    if ( v5 )
    {
      if ( *v5 == 46 )
      {
        if ( !StrCmpICW(v5, L".htm") || (v7 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html") == 0, v8 = 0, v7) )
          v8 = 1;
        v9 = L"file:http:https:";
        if ( !v8 )
          v9 = L"file:";
        v10 = -1LL;
        do
          ++v10;
        while ( v9[v10] );
        return _AllocStringWorker<CTCoAllocPolicy>((unsigned int)L"file:", v6, (_DWORD)v9, v10);
      }
    }
  }
  return result;
}
