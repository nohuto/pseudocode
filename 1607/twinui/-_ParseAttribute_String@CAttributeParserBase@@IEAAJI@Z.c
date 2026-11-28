/*
 * XREFs of ?_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z @ 0x1803F07F8
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803F0588 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_String(CAttributeParserBase *this, unsigned int a2)
{
  __int64 v3; // rbx
  HRESULT v4; // eax
  __int64 v5; // rcx
  HRESULT v6; // edi
  __int64 v7; // rbx
  LPCWSTR psz; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  psz = 0LL;
  v10 = 0;
  v3 = a2;
  v4 = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR *, int *))(**((_QWORD **)this + 1) + 128LL))(
         *((_QWORD *)this + 1),
         &psz,
         &v10);
  v5 = *((_QWORD *)this + 6);
  v6 = v4;
  v7 = 16 * v3;
  if ( *(_DWORD *)(v5 + v7) == 4 )
  {
    CoTaskMemFree(*(LPVOID *)(v5 + v7 + 8));
    *(_DWORD *)(v7 + *((_QWORD *)this + 6)) = 0;
  }
  if ( v6 >= 0 )
  {
    v6 = SHStrDupW(psz, (LPWSTR *)(v7 + *((_QWORD *)this + 6) + 8LL));
    if ( v6 >= 0 )
      *(_DWORD *)(v7 + *((_QWORD *)this + 6)) = 4;
  }
  return (unsigned int)v6;
}
