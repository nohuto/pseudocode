/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x18004E8A0
 * Callers:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18004E698 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 * Callees:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E980 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18004EB58 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  unsigned int v3; // edi
  Common::StringBuffer *v4; // rcx
  int v5; // r10d
  unsigned int v6; // r8d
  int v7; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  v4 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v5 = *((_DWORD *)v4 + 4);
  if ( a2 <= ((v5 - 1) & (unsigned int)-(v5 != 0)) )
    goto LABEL_7;
  v6 = v5 != 0 ? v5 - 1 : 0;
  if ( 2 * v6 >= a2 && v6 <= 0x7FFFFFFF && 2 * v6 <= 0x3FFFFFFF )
    a2 = 2 * v6;
  v7 = Common::StringBuffer::SetCapacity(v4, a2);
  if ( v7 < 0 )
  {
    v9 = 315LL;
  }
  else
  {
LABEL_7:
    v7 = Common::StringBuffer::SetLength(*((Common::StringBuffer **)this + 2), v3);
    if ( v7 >= 0 )
      return 0LL;
    v9 = 317LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v7,
    v10);
  return (unsigned int)v7;
}
