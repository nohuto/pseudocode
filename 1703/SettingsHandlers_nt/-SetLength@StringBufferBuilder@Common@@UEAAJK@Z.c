/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1802917D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1802918EC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1802919D4 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  unsigned int v3; // ebx
  Common::StringBuffer *v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // r8d
  int v8; // eax
  unsigned int v9; // edi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  v4 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v5 = *((_DWORD *)v4 + 4);
  if ( v5 )
    --v5;
  if ( a2 <= v5 )
    goto LABEL_12;
  v6 = *((_DWORD *)v4 + 4);
  if ( v6 )
    --v6;
  v7 = 2 * v6;
  if ( v6 <= 0x7FFFFFFF && v7 >= a2 && v7 <= 0x3FFFFFFF )
    a2 = 2 * v6;
  v8 = Common::StringBuffer::SetCapacity(v4, a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
LABEL_12:
    v11 = Common::StringBuffer::SetLength(*((Common::StringBuffer **)this + 2), v3);
    v12 = v11;
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        317LL,
        (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      315LL,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
