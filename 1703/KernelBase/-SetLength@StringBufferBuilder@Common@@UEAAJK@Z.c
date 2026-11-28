/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x18001DA40
 * Callers:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18001D7E4 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001D954 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 * Callees:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DB9C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  __int64 v3; // rbx
  Common::StringBuffer *v4; // rcx
  int v5; // eax
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // edi
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // eax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  v4 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v5 = *((_DWORD *)v4 + 4);
  if ( v5 )
    v6 = v5 - 1;
  else
    v6 = 0;
  if ( a2 <= v6 )
    goto LABEL_8;
  v7 = *((_DWORD *)v4 + 4);
  if ( v7 )
    v8 = v7 - 1;
  else
    v8 = 0;
  if ( 2 * v8 >= a2 && v8 <= 0x7FFFFFFF && 2 * v8 <= 0x3FFFFFFF )
    a2 = 2 * v8;
  v9 = Common::StringBuffer::SetCapacity(v4, a2);
  if ( v9 < 0 )
  {
    v14 = 315LL;
  }
  else
  {
LABEL_8:
    v10 = *((_QWORD *)this + 2);
    v11 = *(_DWORD *)(v10 + 16);
    if ( v11 )
      v12 = v11 - 1;
    else
      v12 = 0;
    if ( (unsigned int)v3 <= v12
      || (v15 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v10, v3), v9 = v15, v15 >= 0) )
    {
      *(_DWORD *)v10 = v3;
      if ( (_DWORD)v3 )
        *(_WORD *)(*(_QWORD *)(v10 + 8) + 2 * v3) = 0;
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A0,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v15,
        v16);
    }
    if ( v9 >= 0 )
      return 0LL;
    v14 = 317LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v9,
    v16);
  return (unsigned int)v9;
}
