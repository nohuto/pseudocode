/*
 * XREFs of ?_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z @ 0x1803F0A10
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803F0588 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_UnsignedInteger(CAttributeParserBase *this, unsigned int a2)
{
  int v4; // ebx
  size_t v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+50h] [rbp+18h] BYREF

  String = 0LL;
  v9 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, wchar_t **, int *))(**((_QWORD **)this + 1) + 128LL))(
         *((_QWORD *)this + 1),
         &String,
         &v9);
  if ( v4 >= 0 )
  {
    if ( !v9 )
      v4 = -2147467259;
    if ( v4 >= 0 )
    {
      v5 = wcsspn(String, L"0123456789");
      if ( v5 != v9 )
        v4 = -2147467259;
      if ( v4 >= 0 )
      {
        v6 = _wtoi(String);
        v7 = 2LL * a2;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v7) = 1;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v7 + 8) = v6;
      }
    }
  }
  return (unsigned int)v4;
}
