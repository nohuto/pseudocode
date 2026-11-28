/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D6B50
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180011520 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802AD360 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D3F40 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, int a2, const WCHAR *a3, PCWSTR *a4)
{
  __int64 result; // rax
  const WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-18h]

  result = CAssocElement::QueryString(a1 + 8, a2, a3, a4);
  if ( (int)result < 0 && a2 == 33619996 )
  {
    v8 = *(const WCHAR **)(a1 + 48);
    if ( v8 )
    {
      if ( *v8 == 46 )
      {
        if ( !StrCmpICW(v8, L".htm") || (v11 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html"), v12 = L"file:", !v11) )
          v12 = L"file:http:https:";
        v13 = -1LL;
        do
          ++v13;
        while ( v12[v13] );
        return _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v12, v13, v14, (char **)a4);
      }
    }
  }
  return result;
}
