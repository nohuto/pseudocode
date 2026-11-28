/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180013A40
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800139B0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F7210 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A47A0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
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
