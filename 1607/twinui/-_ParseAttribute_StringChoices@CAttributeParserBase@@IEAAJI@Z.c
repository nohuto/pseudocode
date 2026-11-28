/*
 * XREFs of ?_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z @ 0x1803F089C
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803F0588 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_StringChoices(CAttributeParserBase *this, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  HRESULT v5; // ebx
  int v6; // r14d
  wchar_t *v7; // rax
  __int64 v9; // rdi
  wchar_t *Context[2]; // [rsp+30h] [rbp-10h] BYREF
  int cchCount1; // [rsp+70h] [rbp+30h] BYREF
  LPWSTR ppwsz; // [rsp+80h] [rbp+40h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp+48h] BYREF

  lpString1 = 0LL;
  cchCount1 = 0;
  v3 = *((_QWORD *)this + 1);
  ppwsz = 0LL;
  v4 = a2;
  v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v3 + 128LL))(v3, &lpString1, &cchCount1);
  if ( v5 >= 0 )
  {
    if ( !cchCount1 )
      v5 = -2147467259;
    if ( v5 >= 0 )
    {
      v5 = SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 5) + 24 * v4 + 16), &ppwsz);
      if ( v5 >= 0 )
      {
        v6 = 0;
        Context[0] = 0LL;
        v7 = wcstok_s((wchar_t *)ppwsz, L"|", Context);
        while ( 1 )
        {
          if ( !v7 )
          {
            v5 = -2147467259;
            goto LABEL_11;
          }
          if ( CompareStringOrdinal(lpString1, cchCount1, (LPCWCH)v7, -1, 1) == 2 )
            break;
          v7 = wcstok_s(0LL, L"|", Context);
          ++v6;
        }
        v9 = 2 * v4;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v9) = 1;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v9 + 8) = v6;
      }
    }
  }
LABEL_11:
  CoTaskMemFree(ppwsz);
  return (unsigned int)v5;
}
