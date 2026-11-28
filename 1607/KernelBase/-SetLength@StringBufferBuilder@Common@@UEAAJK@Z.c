/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180022520
 * Callers:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180022360 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180022498 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800226DC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180022778 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  unsigned int v3; // ebx
  Common::StringBuffer *v4; // rcx
  int v5; // eax
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  v4 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v5 = *((_DWORD *)v4 + 4);
  if ( v5 )
    v6 = v5 - 1;
  else
    v6 = 0;
  if ( a2 <= v6 )
    goto LABEL_11;
  v7 = *((_DWORD *)v4 + 4);
  v8 = v7 ? v7 - 1 : 0;
  if ( 2 * v8 >= a2 && v8 <= 0x7FFFFFFF && 2 * v8 <= 0x3FFFFFFF )
    a2 = 2 * v8;
  v9 = Common::StringBuffer::SetCapacity(v4, a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  else
  {
LABEL_11:
    v11 = Common::StringBuffer::SetLength(*((Common::StringBuffer **)this + 2), v3);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12C,
        (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    else
    {
      return 0LL;
    }
  }
}
