/*
 * XREFs of ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180022360
 * Callers:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18002240C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180022520 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::Insert(Common::StringBuilder *this, unsigned int a2, int a3)
{
  __int64 v4; // r14
  unsigned int v6; // ebx
  unsigned int v7; // edx
  __int64 (*v8)(void); // rax
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v6 = **((_DWORD **)this + 1);
  if ( a2 > v6 )
    return 2147942487LL;
  v7 = v6 + a3;
  if ( v6 > -1 - a3 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF7,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else if ( v7 > 0x3FFFFFFF )
  {
    return 2147943683LL;
  }
  else
  {
    v8 = **(__int64 (***)(void))this;
    if ( (char *)v8 == (char *)Common::StringBufferBuilder::SetLength )
      v9 = Common::StringBufferBuilder::SetLength(this, v7);
    else
      v9 = v8();
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    else
    {
      if ( (_DWORD)v4 != v6 )
        memmove(
          (void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(v4 + a3)),
          (const void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v4),
          2LL * (v6 - (unsigned int)v4));
      return 0LL;
    }
  }
}
